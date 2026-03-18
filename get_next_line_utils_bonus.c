#include "get_next_line_bonus.h"

size_t  gnl_strlen(char *s)
{
    size_t i;

    if (!s)
        return (0);
    i = 0;
    while (s[i])
        i++;
    return (i);
}

char    *gnl_strchr(char *s, int c)
{
    int i;

    if (!s)
        return (NULL);
    i = 0;
    while (s[i])
    {
        if (s[i] == (char)c)
            return (&s[i]);
        i++;
    }
    if (c == '\0')
        return (&s[i]);
    return (NULL);
}

char    *gnl_strjoin(char *s1, char *s2)
{
    char    *res;
    size_t  i;
    size_t  j;

    res = malloc(gnl_strlen(s1) + gnl_strlen(s2) + 1);
    if (!res)
        return (NULL);
    i = 0;
    j = 0;
    while (s1 && s1[i])
    {
        res[i] = s1[i];
        i++;
    }
    while (s2 && s2[j])
    {
        res[i + j] = s2[j];
        j++;
    }
    res[i + j] = '\0';
    free(s1);
    return (res);
}

char    *gnl_substr(char *s, unsigned int start, size_t len)
{
    char    *res;
    size_t  i;

    if (!s)
        return (NULL);
    if (start >= gnl_strlen(s))
    {
        res = malloc(1);
        if (res)
            res[0] = '\0';
        return (res);
    }
    if (len > gnl_strlen(s + start))
        len = gnl_strlen(s + start);
    res = malloc(len + 1);
    if (!res)
        return (NULL);
    i = 0;
    while (i < len)
    {
        res[i] = s[start + i];
        i++;
    }
    res[i] = '\0';
    return (res);
}

char    *gnl_strdup(char *s)
{
    char    *res;
    size_t  i;

    if (!s)
        return (NULL);
    res = malloc(gnl_strlen(s) + 1);
    if (!res)
        return (NULL);
    i = 0;
    while (s[i])
    {
        res[i] = s[i];
        i++;
    }
    res[i] = '\0';
    return (res);
}
