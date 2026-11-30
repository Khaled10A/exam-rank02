#include <unistd.h>

int main(int argc , char **argv)
{
    int i;
    char *str;
    i = 0;
    if(argc == 2)
    {
        str = argv[1];
        while(str[i])
        { 

        
            while(str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13 )))
                i++;
            if(str[i])
            { 
                while(str[i] && (str[i] != ' ' && (!(str[i] >= 9 && str[i] <= 13 ))))
                {   
                    write(1,&str[i],1);
                    i++;
                }
                while(str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13 )))
                    i++; 
                if(str[i])      
                    write(1,"   ",3);
            }
        }
    }
    write(1,"\n",1);
}
