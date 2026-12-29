#include <stdlib.h>

int num_len(long n)
{
    int len;

    len = 0;
    if (n <= 0)
        len++;
    while (n != 0)
    {
        len++;
        n = n / 10;
    }
    return (len);
}

void fill_str(char *str, long n, int len)
{
    if (n < 0)
        n = -n;
    if (n == 0)
    {
        str[--len] = '0';
    }
    while (n > 0)
    {
        len--;
        str[len] = (n % 10) + '0';
        n = n / 10;
    }
    if (str[0] == '\0')
        str[0] = '-';
}

char *ft_itoa(int nbr)
{
    char *str;
    int len;

    len = num_len(nbr);
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (nbr < 0)
        str[0] = '-';
    fill_str(str, nbr, len);
    return (str);
}
