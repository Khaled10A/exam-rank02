#include <stdio.h>
#include <unistd.h>

int max(int *tab, unsigned int len)
{
    unsigned int i = 1;
    int biggest = tab[0];

    while (i < len)
    {
        if (tab[i] > biggest)
            biggest = tab[i];
        i++;
    }
    return(biggest);
}

int main(void)
{
    int tab[] = {4, 9, 2, 15, 7};

    printf("Max: %d\n", max(tab, 5));
    return (0);
}