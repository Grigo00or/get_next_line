#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>
#include <fcntl.h>  
#include <stdio.h>

char    *get_next_line(int fd);
char    *gnl_strdup(const char *s);
char    *gnl_strjoin(char *s1, char *s2);
char    *gnl_substr(const char *s, unsigned int start, size_t len);
char    *gnl_strchr(const char *s, int c); // Исправлено на char *
size_t  gnl_strlen(const char *s);

#endif
