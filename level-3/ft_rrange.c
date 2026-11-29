#include <stdlib.h>
#include <stdio.h>

int *ft_rrange(int start, int end)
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
            range[i] = end;
            i++;
            end--;
        }
    }
    else
    {   
        i= 0;
        while (start > end)
        {
            range[i] = end;
            i++;
            end++;
        }
    }
    return (range);
}
int main(void)
{
    int *arr;
    int i;

    arr = ft_rrange(-1, 2);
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