#include "get_next_line.h"

char *print_lines(int fd){
    static char *buf;
    static int buf_lean;
    static int start = 0;
    char *chunk;
    char *tmp;
    int i, n;

    if(!buf)
        buf = ft_strdup("");
    chunk = malloc(BUFSIZE + 1);
    if(!chunk)
        return NULL;
//?this function print lines after first call
    i = start;
    while(i < buf_lean)
    {
        if(buf[i] == '\n')
        {
            //buf[i] = '\0';
            printf("LINE=%s", buf + start);

            start = i + 1;
            free(chunk);
            return 0;
        }
        i++;
    }
//? this function print first call
    n = read(fd, chunk, BUFSIZE);
    if(n <= 0)
    {
        free(chunk);
        return NULL;
    }
    chunk[n] = '\0';
    tmp = ft_strjoin(buf, chunk);
    free(buf);
    buf = tmp;
    buf_lean = ft_strlen(buf);
    while(n  > 0)
    {

        i = start;
        while(i <  buf_lean)
        {
            if(buf[i] == '\n')
            {
                buf[i] = '\0';
                printf("Line = %s", buf + start);
                start = i + 1;
                free(chunk);
                return 0;
            }
            i++;
        }
        //total += n;
        n = read(fd, chunk, BUFSIZE);
        if(n <= 0)
            break;
        chunk[n] = '\0';
        tmp = ft_strjoin(buf, chunk);
        free(buf);
        buf = tmp;
        buf_lean = ft_strlen(buf);
    }
    if(start < buf_lean)
    {
        buf[buf_lean] = '\0';
        printf("LINE=%s", buf + start);
        start = buf_lean;
        free(chunk);
        //return 0;
    }
    if (buf[i] == '\0')
    {
        free(buf);
        buf = NULL;
        return (NULL);
    }
    free(chunk);
    printf("NULL");
    return NULL;
}

int main()
{

    int fd;
     fd = open("test.txt", O_RDONLY);
     print_lines(fd);
     print_lines(fd);
     print_lines(fd);
     print_lines(fd);
     print_lines(fd);
     print_lines(fd);
}


    // while((n = read(fd, buf + total, BUFSIZE)) > 0)
    // {
    //     i = 0;
    //     while(i < n)
    //     {
    //         if(buf[total + i] == '\n')
    //         {
    //             buf[total + i] = '\0';
    //             printf("Line = %s\n", buf);
    //             return 0;
    //         }
    //         i++;
    //     }
    //     total += n;
    // }
    // buf[total] = '\0';
    // printf("LINE = %s\n", buf);
    // int c = BUFSIZE;
    // printf("%d\n", c);
    // return 0;



// int main() {
//     struct rlimit limit;

//     // Jib limite actuelle
//     getrlimit(RLIMIT_NOFILE, &limit);

//     printf("Soft limit: %ld\n", limit.rlim_cur);
//     printf("Hard limit: %ld\n", limit.rlim_max);

//     // Beddel soft limit
//     limit.rlim_cur = 1024;
//     setrlimit(RLIMIT_NOFILE, &limit);

//     printf("New soft limit: %ld\n", limit.rlim_cur);

//     return 0;
// }

