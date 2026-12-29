#include <unistd.h>

int main(int argc ,char **argv)
{   
    int i = 0;
    int repeat = 1;

    if(argc == 2)
    {
        char *str = argv[1];
        while(str[i])
        {
            if(str[i] >= 'a' && str[i] <= 'z')
                repeat = str[i] - 'a' + 1;
            else if(str[i] >= 'A' && str[i] <= 'Z')
                repeat = str[i] - 'A' + 1;
            else
                repeat = 1;
            
            while(repeat > 0)
            {
                write(1,&str[i],1);
                repeat--;
            }
            i++;
        }
    }
    else
    {
        write(1,"\n",1);
        return(0);
    }
    write(1,"\n",1);
    return(0);
}
