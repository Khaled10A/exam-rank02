#include <unistd.h>

int main(int argc , char **argv)
{
    char *str;
    int i = 0;
    int start = 0;
    int end = 0;

    int word_start = 0;
    int printed = 0;

    if (argc >= 2)
    {
         str = argv[1];

        while(str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <=13)))
            i++;
        start = i;
        while(str[i]  && (str[i] != ' ' && (!(str[i] >= 9 && str[i] <=13))))
            i++;
        end = i - 1;
        while(str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <=13)))
            i++;
        while(str[i])
        {
            word_start = i;
            while(str[i]  && (str[i] != ' ' && (!(str[i] >= 9 && str[i] <=13))))
                i++;
            
            if(printed)
            {
                write(1," ",1);
            }
            write(1,&str[word_start],i - word_start);
            printed =1;

            while(str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <=13)))
                i++;
        }
        if(printed)
            write(1," ",1);
        if(str[start])
            write(1,&str[start],end - start + 1);
        
        write(1,"\n",1);
    }
    else
        write(1, "\n", 1);
}
