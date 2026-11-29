
typedef struct s_list
{
    void *data;
    struct s_list *next;
}t_list;

int ft_list_size(t_list *begin_list)
{
    t_list *current;
    int counter = 0;

    current = begin_list;
    while(current)
    {
        current = current->next;
        counter++;
    }
    return(counter);
}

#include <stdio.h>

int main(void)
{
    t_list node3 = {NULL, NULL};
    t_list node2 = {NULL, &node3};
    t_list node1 = {NULL, &node2};

    printf("Empty: %d\n", ft_list_size(NULL));
    printf("One: %d\n", ft_list_size(&node3));
    printf("Three: %d\n", ft_list_size(&node1));

    return (0);
}