#include "get_next_line.h"

static char *extract_line(char *stash)
{
    size_t i;

    i = 0;
    if (!stash[i])
        return (NULL);
    while (stash[i] && stash[i] != '\n')
        i++;
    if (stash[i] == '\n')
        i++;
    return (gnl_substr(stash, 0, i));
}

static char *clean_stash(char *stash)
{
    size_t i;
    char *new_stash;

    i = 0;
    while (stash[i] && stash[i] != '\n')
        i++;
    if (!stash[i])
    {
        free(stash);
        return (NULL);
    }

    new_stash = gnl_strdup(stash + i + 1);
    free(stash);
    return (new_stash);
}

char *get_next_line(int fd)
{
    static char *stash;
    char buffer[BUFFER_SIZE + 1];
    ssize_t bytes;
    char *line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);

    bytes = 1;
    while (!gnl_strchr(stash, '\n') && bytes > 0)
    {
        bytes = read(fd, buffer, BUFFER_SIZE);
        if (bytes < 0)
            return (NULL);
        buffer[bytes] = '\0';
        stash = gnl_strjoin(stash, buffer);
    }

    if (!stash)
        return (NULL);

    line = extract_line(stash);
    stash = clean_stash(stash);

    return (line);
}

int main()
{
    int     fd = open("text.txt", O_RDONLY);
    char    *str;

    if (fd < 0)
        return (1);

    while ((str = get_next_line(fd)) != NULL)
    {
        printf("%s", str); 
        free(str);         
    }
    
    close(fd);
    return (0);
}
