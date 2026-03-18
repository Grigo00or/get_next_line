#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char    *get_next_line(int fd);

size_t  gnl_strlen(char *s);
char    *gnl_strchr(char *s, int c);
char    *gnl_strjoin(char *s1, char *s2);
char    *gnl_substr(char *s, unsigned int start, size_t len);
char    *gnl_strdup(char *s);

#endif
