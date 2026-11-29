#include <stdio.h>

char *snake_to_camel(char *str)
{
    
    int i = 0;
    int j = 0;

    while (str[i])
    {
        if (str[i] == '_')
        {
            i++;
            if(str[i])
            {    
                str[j] = str[i] - 32;
                j++;    
            }
        }
        else
        {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
    return(str);
}

int main(void)
{
    char str[] = "hello_world";
    printf("%s\n", snake_to_camel(str));
    return (0);
}