#include "get_next_line.h"

char *read_and_join(int fd, char *stash){
    char *line;
    char *buf;
    int nr;

    buf = malloc((size_t)BUFER_SIZE + 1);
    if(!buf)
        return NULL;
    while(!ft_strchar(stash, '\n')){
        nr = read(fd, buf, BUFER_SIZE);
        if(nr == 0)
            break;
        else if(nr < 0)
            return (free(buf), free(stash), NULL);
        buf[nr] = '\0';
        stash = str_join(stash, buf);
        if(!stash)
            return (free(buf), NULL);
    }
    free(buf);
    return stash;
}

char *extract_line(char **stash){
    char *line;
    char *rest;
    int pos;

    if(!*stash || (*stash)[0] == '\0')
        return (free(*stash), *stash = NULL, NULL);
    pos = 0;
    while((*stash)[pos] && (*stash)[pos] != '\n')
        pos++;
    if((*stash)[pos] == '\n')
        pos++;
    line = ft_substr(*stash, 0, pos);
    rest = ft_substr(*stash, pos, ft_strlen(*stash) - pos);
    free(*stash);
    *stash = rest;
    return line;
}

char *get_next_line(int fd){
    static char *stash;

    if(fd < 0 || BUFER_SIZE <= 0)
        return NULL;
    if(!stash)
        stash = ft_strdub("");
    stash = read_and_join(fd, stash);
    if(!stash)
        return NULL;
    return (extract_line(&stash));
}