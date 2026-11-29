#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc ,char **argv)
{
    int n;
    int i;
    int first;

    first = 1;

    if (argc == 2)
    { 
        n = atoi(argv[1]);
        i = 2;
        if (n == 1)
            printf("1");
        while (n > 1)
        {
            if (n % i == 0)
            {   
                if (first == 0)
                    printf("*");
                printf("%d",i);
                first = 0;
                n = n / i;
            }
            else
                i++;
        }
        write(1, "\n", 1);
    }
    else
    {
        write(1, "wrong number of arguments\n", 26);
        return(0);
    }
}
