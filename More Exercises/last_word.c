#include <unistd.h>

int main(int argc , char **argv)
{
    int i = 0;
    if(argc ==2)
    {
        char *str = argv[1];
        while(str[i])
            i++;
        i--;
        while(i >= 0 && (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
            i--;
        while(i >= 0 && str[i] != ' ' && !(str[i] >= 9 && str[i] <= 13))
            i--;
        i++;
        while(str[i] && (str[i] != ' ' && !(str[i] >= 9 && str[i] <= 13)))
        {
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
    return(0);
}
