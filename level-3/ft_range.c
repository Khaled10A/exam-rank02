#include <stdlib.h>
#include <stdio.h>

int *ft_range(int start, int end)
{
    int size;
    int *range;
    int i;
    size = end - start;

    if (size < 0)
        size = size * -1;
    size++;
    range = malloc (size * sizeof(int));
    if(!range)
        return(NULL);

    if (start <= end)
    {
        i = 0;
        while (start <= end)
        {
            range[i] = start;
            i++;
            start++;
        }
    }
    else
    {   
        i= 0;
        while (start > end)
        {
            range[i] = start;
            i++;
            start--;
        }
    }
    return (range);
}
int main(void)
{
    int *arr;
    int i;

    arr = ft_range(-1, 2);
    i = 0;
    while (i < 4)
    {
        printf("%d ", arr[i]);
        i++;
    }
    printf("\n");
    free(arr);
    return (0);
}