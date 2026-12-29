#include <stdio.h>
#include <stdlib.h>

int main(int argc ,char **argv)
{
    int i = 2;
    if(argc ==2)
    {
        int n = atoi(argv[1]);
        while(n > 1)
        { 
            if(n % i == 0)
            {
                printf("%d",i);
                n = n / i;
                if(n >1)
                    printf("*");
            }
            else
                i++;
        }
    }
    else
    {
        printf("\n");
        return(0);
    }
    printf("\n");
    return(0);
}

