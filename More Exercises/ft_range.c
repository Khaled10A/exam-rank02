
#include <stdlib.h>
#include <stdio.h>
int *ft_range(int start, int end)
{
    int *arr;
    int size;
    int i;


    // 1 size
    if(start > end)
        size = start - end + 1;
    else
        size = end - start + 1;
    // 2 memory
    
    arr = malloc( size * sizeof(int));
    // 3 check 
    if(!arr)
        return(NULL);
    // 4 fill
    
    if (start <= end)
    {
        i = 0;
        while(start <= end)
        {
            arr[i] = start;
            i++;
            start++;
        }
    }
    else
    {   
        i = 0;
        while(start >= end)
        {
            arr[i] = start;
            i++;
            start--;

        }
    }

    return(arr);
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
