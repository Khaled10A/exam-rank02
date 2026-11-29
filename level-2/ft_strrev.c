#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

char *ft_strrev(char *str)
{
    int i = 0 , j = 0;
    char tmp;

    while (str[j])
        j++;
    j--;
    while( i < j )
    {
        tmp = str[i];
        str[i] =str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return(str);
}

int main()
{

    char str[] = "Hello";

    printf("Before: %s\n", str);
    printf("After:  %s\n", ft_strrev(str));

    return (0);
}