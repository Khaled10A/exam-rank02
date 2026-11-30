#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int count_word(char *str)
{
    int i = 0;
    int count = 0;

    while(str[i])
    {
        while(str[i] == ' ' || str[i] == '\t' || str[i] == '\n' )
            i++;
        if(str[i])
            count++;
        while(str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
            i++;
    }
    return(count);
}

char    *copy_word(char *str,int start, int end)
{
    char *word;
    int i;

    word = malloc(sizeof(char) *(end - start + 1));
    if(!word)
        return(NULL);
    
    i = 0;
    while(end > start)
    {
        word[i] = str[start];
        i++;
        start++;
    }
    word[i] = '\0';
    return(word);
}

char **ft_split(char *str)
{
    char **result;
    int i = 0;
    int j = 0;
    int start;

    result = malloc(sizeof(char *) * (count_word(str) +1) );
    if(!result)
        return(NULL);
    while(str[i])
    {
        while(str[i] == ' ' || str[i] == '\t' || str[i] == '\n' )
            i++;
        start = i;
        while(str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
            i++;
        if(i > start)
        {  
             result[j] = copy_word(str,start,i);
        
            if(!result[j])
                return(NULL);
            j++;
        }
    }
    result[j] = NULL;
    return(result);
}

int main()
{   

    char *str = "hello 42 world";
    int i = 0;
    char **result;

    result = ft_split(str);
    
    if (!result)
        return(1);

    while(result[i])
    {
        printf("%s\n",result[i]);
        i++;
    }
    return(0);
}
