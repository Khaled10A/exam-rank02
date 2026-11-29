#include <unistd.h>

int main(int argc , char **argv)
{
    int start;
    int end;
    int tmp = 0;
    char *str;

    if(argc == 2)
    {   
        str = argv[1]; 
        start = 0;

        while(str[start])
            start++;

        start--;
        if (start < 0)
        {
            write(1, "\n", 1);
            return (0);
        }
        while (str[start] == ' ' || (str[start] >= 9 && str[start] <= 13))
            start--;
        end = start;
        while(start >= 0 && str[start] != ' ' && (!(str[start] >= 9 && str[start] <= 13)))
            start--;
        start++;
        write(1,&str[start],end - start + 1);
        
        end = start - 1;
        while(end >= 0)
        {
            while (str[end] == ' ' || (str[end] >= 9 && str[end] <= 13))
                end--;
            tmp = end;
            while(end >= 0 && str[end] != ' ' && (!(str[end] >= 9 && str[end] <= 13)))
                end--;
            start = end + 1;
            end = tmp;
            write(1," ",1);
            write(1,&str[start],end - start+ 1);
            end = start - 1;
        }
        write(1,"\n",1);
    }
    else
    {
        write(1,"\n",1);
        return(0);
    }
}
