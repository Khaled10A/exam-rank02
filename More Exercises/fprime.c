#include <unistd.h>

int ft_atoi(char *str)
{
    int i = 0;
    int result = 0;

    while(str[i] > '0' && str[i] < '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return(result);
}

void ft_putnbr(int n)
{
    char c;

    if(n > 9)
        ft_putnbr(n / 10);
    c = n % 10 + '0';
    write(1,&c,1);
}

int main(int argc , char ** argv)
{
    int n;
    int div;

    if (argc == 2)
    {
        n = ft_atoi(argv[1]);
        if(n == 1)
            write(1,"1",1);
        div = 2;
        while (n > 1)
        {
            if( n % div == 0)
            {
                ft_putnbr(div);
                n = n / div ;
                if(n > 1)
                write(1,"*",1);
            }
            else
                div++;
        }
    }
    write(1,"\n",1);
    return(0);
}
