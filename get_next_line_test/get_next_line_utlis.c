#include "get_next_line.h"

size_t ft_strlen(char *s){
    size_t i;

    if(!s)
        return 0;
    i = 0;
    while(s[i])
        i++;
    return i;
}

char *ft_strdub(char *s){
    char *dub;
    size_t len;
    size_t i = 0;
 
    if(!s)
        return NULL;
    len = ft_strlen(s);
    dub = malloc(len + 1);
    if(!dub)
        return NULL;
    while(s[i])
    {
        dub[i] = s[i];
        i++;
    }
    dub[i] = '\0';
    return dub;
}

char *str_join(char *s1, char *s2){
    char *res;
    size_t len;
    size_t i;

    if(!s1 || !s2)
        return NULL;
    len = ft_strlen(s1) + ft_strlen(s2);
    res = malloc(len + 1);
    if(!res)
        return NULL;
    i = 0;
    while(s1[i])
    {
        res[i] = s1[i];
        i++;
    }
    int j = 0;
    while(s2[j])
    {
        res[i + j] = s2[j];
        j++;
    }
    res[i+j] = '\0';
    free(s1);
    return res;
}

char *ft_strchar(char *s, char c){
    size_t i = 0;

    if(!s)
        return NULL;
    while(*s)
    {
        if(*s == c)
            return s;
        s++;
    }
    if(*s == c)
        return s;
    return NULL;
}

char *ft_substr(char *s, unsigned int start, size_t len){
    char *res;
    size_t i;

    if(!s)
        return NULL;
    if(start >= ft_strlen(s))
        return (ft_strdub(""));
    if(len > ft_strlen(s + start))
        len = ft_strlen(s + start);
    res = malloc(len + 1);
    if(!res)
        return NULL;
    i = 0;
    while(len > 0){
        res[i++] = s[start++];
        len--;
    }
    res[i] = '\0';
    return res;
}