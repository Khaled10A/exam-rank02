
#include <unistd.h>
#include <stdio.h>
#include <string.h>

size_t ft_strspn(const char *s1, const char *s2)
{
    size_t i = 0;
    size_t j;

    while (s1[i])
    {
        j = 0;
        while (s2[j] && s1[i] != s2[j])
            j++;
        
        if(s2[j] == '\0')
            return(i);
        i++;
    }
    return(i);
}
int main(void)
{
    printf("%zu\n", ft_strspn("ol", "hello"));
    printf("%zu\n", ft_strspn("hello", "xyz"));
    printf("%zu\n", ft_strspn("hello", "e"));
    return (0);
}