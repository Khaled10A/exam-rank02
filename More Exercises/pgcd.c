#include <stdio.h>
#include <stdlib.h>

int gcd(unsigned a, unsigned b)
{
    int tmp;

    while(b != 0)
    {
        tmp = a % b;
        a = b;
        b = tmp;
    }
    return(a);
}

int main(int argc,char **argv)
{   
    if(argc == 3)
    {
        unsigned int num1 = atoi(argv[1]);
        unsigned int num2 = atoi(argv[2]);
        
        printf("%d", gcd(num1,num2));
    }
    else
    {
        printf("\n");
        return(0);
    }
    printf("\n");
    return(0);
}
