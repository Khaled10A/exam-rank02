#include <unistd.h>


void ft_putnbr_hex(int n)
{
    char *hex;

    hex = "0123456789abcdef";

    if(n >= 16)
        ft_putnbr_hex(n / 16);
    write(1,&hex[n % 16],1);
}

int ft_atoi(char *str)
{
    int i = 0;
    int nbr = 0;

    while(str[i] >='0' && str[i] <='9')
    {
        nbr = nbr * 10 + (str[i] - '0');
        i++;
    }
    return(nbr);
}
int main(int argc , char **argv)
{
    if (argc == 2)
        ft_putnbr_hex(ft_atoi(argv[1]));
    write(1,"\n",1);
    return(0);
}
