#include <stdio.h>
#include <unistd.h>

int ft_atoi(char *str)
{
    int i = 0 ;
    int sign = 1;
    int result = 0;
    
    while(str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    else if (str[i] == '+')
        i++;
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0') ;
        i++;
    }
    return(result * sign);
}

int main(int argc , char **argv)
{
    if(argc == 2)
        printf("%d\n",ft_atoi(argv[1]));
    return(0);
}