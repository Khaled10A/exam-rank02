
#include <unistd.h>
int	ft_atoi(char *str)
{
	int	result;
	int	i;

	i = 0;
	if (str[i] == '-')
		return (0);
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result);
}

void putnbr(int n)
{
    char c;

    if (n >= 10)
        putnbr(n / 10);
    c = n % 10 + '0';
    write(1, &c, 1);
}

int main(int argc,char **argv)
{
    int i = 1;
    int n ;
    if(argc == 2)
    {
        n = ft_atoi(argv[1]);
        while(9 >= i)
        {
            putnbr(i);
            write(1," x ",3);
            putnbr(n);
            write(1," = ",3);
            putnbr(n * i);
            write(1,"\n",1);
            i++;
        }
    }
    else
       write(1,"\n",1);
    return(0);
}
