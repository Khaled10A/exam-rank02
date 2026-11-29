#include <unistd.h>
#include <stdio.h>
#include <string.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
    size_t i = 0;
    size_t j;

    while (s[i])
    {
        j = 0;
        while (reject[j])
        {
            if(s[i] == reject[j])
                return(i);
            j++;
        }
        i++;
    }
    return(i);
}
int main(void)
{
    printf("%zu\n", ft_strcspn("hello", "ol"));
    printf("%zu\n", ft_strcspn("hello", "xyz"));
    printf("%zu\n", ft_strcspn("hello", "e"));
    return (0);
}
