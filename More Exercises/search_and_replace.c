#include <unistd.h>

int main(int argc , char **argv)
{   
    int i = 0;

    if (argc == 4)
    {
        char *str = argv[1];
        char s = argv[2][0];
        char r = argv[3][0];
        
        if (argv[2][1] != '\0' && argv[3][1] != '\0' )
        {
            write(1,"\n",1);
            return(0);
        }
        while(str[i])
        {   
            if(str[i] != s)
                write(1,&str[i],1);
            else
                write(1,&r,1);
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
