#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H

#ifndef BUFER_SIZE
#define BUFER_SIZE 4
#endif

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

char *get_next_line(int fd);
size_t ft_strlen(char *s);
char *ft_strdub(char *s);
char *str_join(char *s1, char *s2);
char *ft_strchar(char *s, char c);
char *ft_substr(char *s, unsigned int start, size_t len);


#endif