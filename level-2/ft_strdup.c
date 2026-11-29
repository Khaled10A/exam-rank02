#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

char *ft_strdup(char *src)
{
    size_t i = 0;
    char *copy;
    while(src[i])
        i++;
    copy = malloc(i + 1);
    if(!copy)
        return(NULL);
    i = 0;    
    while(src[i])
    {   
        copy[i] = src[i];
        i++;
    }
    copy[i] = '\0';

        return (copy);
}
int main(void)
{
    char *str = ft_strdup("hello");

    printf("%s\n", str);
    free(str);
    return (0);
}