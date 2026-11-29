#include <unistd.h>

void ft_putnbr(int n)
{
    char c;
    if(n >=10)
        ft_putnbr( n / 10 );
    c = n % 10 + '0';
    write(1,&c,1);
}

int ft_atoi(char *str)
{
    int i = 0;
    int result = 0;

    while(str[i])
    {
        result = result * 10 + (str[i] - '0');
        i++; 
    }
    return(result);   
}
int main(int argc , char **argv)
{   
    int n;
    int i = 1;

    if(argc == 2)
    {
        n = ft_atoi(argv[1]);
        while( i <= 9)
        {
            ft_putnbr(i);
            write(1," x ",3);
            ft_putnbr(n);
            write(1," = ",3);
            ft_putnbr( i * n);
            write(1,"\n",1);
            i++;
        }
    }
    else
        write(1, "\n", 1);
    return(0);
}