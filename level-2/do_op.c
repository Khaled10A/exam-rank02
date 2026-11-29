#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(int argc,char **argv)
{
    int a;
    int b;
    int c;

    if (argc == 4)
    {
        a = atoi(argv[1]);
        b = atoi(argv[3]);

        if (strcmp(argv[2], "+") == 0)
         {  
            c = a + b;
            printf("%i", c);
         }
        else if (strcmp(argv[2], "-") == 0)
         {  
            c =  a - b;
            printf("%i", c);

         }
        else if (strcmp(argv[2], "*") == 0)
         {  
            c =  a * b;
            printf("%i", c);

         }
        else if (strcmp(argv[2], "/") == 0)
         {  
            if(b != 0)
            {   
                c =  a / b;
                printf("%i", c);
            }
            else
            printf("Error");
         }
        else if (strcmp(argv[2], "%") == 0)
        { 
            if(b != 0)
            {   
                c =  a % b;
                printf("%i", c);
            }
            else
            printf("Error");
        }
        else if(b != 0)
            {   
                c =  a / b;
                printf("%i", c);
            }
            else
            printf("Error");
}
}