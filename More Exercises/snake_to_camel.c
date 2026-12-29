#include <unistd.h>

int main(int argc , char **argv)
{   
    int i = 0;
    if(argc == 2)
    {
        char *str = argv[1];
        while(str[i])
        {
            if(str[i] != '_')
                write(1,&str[i],1);
            else if(str[i] == '_' && (str[i+1] >= 'a' && str[i+1] <= 'z'))
            {
                i++;
                str[i] = str[i] - 32;
                write(1,&str[i],1);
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
