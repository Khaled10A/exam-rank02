#include <unistd.h>

int main(int argc ,char **argv)
{   
    int i = 0;
    int j ;
        
    j = 1;
    while (j < argc)
    {   
        i = 0;
        while (argv[j][i])
        {
            if (i == 0)
            {
                if (argv[j][i] >= 'a' && argv[j][i] <= 'z')
                    argv[j][i] -= 32;
            }
            else if (argv[j][i - 1] == ' ' || argv[j][i - 1] == '\t')
            {
                if (argv[j][i] >= 'a' && argv[j][i] <= 'z')
                    argv[j][i] = argv[j][i] - 32;
            }
            else
                if(argv[j][i] >= 'A' && argv[j][i] <= 'Z')
                         argv[j][i] = argv[j][i] + 32;
            
             write(1,&argv[j][i],1);
             i++;
        }
        write(1, "\n", 1);
        j++;
    }
    if (argc == 1)
        write(1,"\n",1);
    return(0);
} 