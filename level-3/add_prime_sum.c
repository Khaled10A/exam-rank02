#include <unistd.h>

int is_prime(int n)
{   
    int i;

    if (n < 2)
        return(0);
     i = 2;
     while (i < n)
     {
        if( n % i == 0)
            return(0);
        i++;
     }
return(1);
}

int ft_atoi(char *str)
{
    int i = 0;
    int result = 0;
    
    if (str[0] == '\0')
    return (0);

    if(str[i] < '0' || str[i] > '9')
        return(0);

    while(str[i])
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    
    if (result <= 0)
        return (0);

    return(result);
}

void ft_putnbr(int n)
{
    char c;
    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
        ft_putnbr( n / 10);
    c = n % 10 + '0';
    write(1,&c,1);

}

int main(int argc , char **argv)
{
    int n;
    int sum;
    int i;
    if(argc != 2)
    {
        write(1,"0\n",2);
        return(0);
    }
    n =  ft_atoi(argv[1]);
    sum = 0;

    i = 2;
    while(i <= n)
    {
        if(is_prime(i))
            sum += i;
        i++;
    }
    ft_putnbr(sum);
    write(1,"\n",1);
    return(0);
}