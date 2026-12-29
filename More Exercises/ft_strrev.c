#include <unistd.h>

char    *ft_strrev(char *str)
{
    int i = 0;
    int j = 0;
    int tmp;

    if(!str)
        return (0);
    while (str[j])
        j++;
    j--;
    while (i < j)
    {
        tmp = str[i];
        str[i] =str[j];
        str[j] =tmp;

        j--;
        i++;
    }
    return (str);
}
