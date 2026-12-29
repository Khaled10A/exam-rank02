#include <unistd.h>

int main(int argc, char **argv)
{
    int i = 0;
    int j = 0;
    int k = 0;
    if(argc == 3)
    {
        char *str1 = argv[1];
        char *str2 = argv[2];

        while(str1[i])
        {
            j = 0;
            k = 0;
            
            while(str2[j] && str1[i] != str2[j])
                j++;
            
            if(str2[j])
            {
                while(k < i && str1[k] != str1[i])
                    k++;

                if(k == i)
                    write(1,&str1[i],1);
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
