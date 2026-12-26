#include <unistd.h>

int main(int argc , char **argv)
{
    char *str;
    int i = 0;

    if (argc == 2)
    {
        str = argv[1];
        while(str[i])
        {
            if(str[i] >= 'a' && str[i] <= 'z')
                str[i] = (str[i] -'a'+ 13) % 26 + 'a';
            else if(str[i] >= 'A' && str[i] <= 'Z')
                str[i] = (str[i] -'A' + 13) % 26 + 'A';
            
            write(1,&str[i],1);
            i++;
        }
    }
    else
    {
        write(1,"\n",1);
        return(0);
    }
    write(1,"\n",1);
}
