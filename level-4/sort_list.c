typedef struct s_list
{
    int data;
    struct s_list *next;
} t_list;

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
    t_list *current;
    int temp;
    int swapped;

    swapped = 1;
    while (swapped)
    {
        swapped = 0;
        current = lst;
        while (current && current->next)
        {
            if (cmp(current->data ,current->next->data) == 0)
            {
                temp = current->data;
                current->data = current->next->data;
                current->next->data = temp;
                swapped = 1;
            }
            current = current->next;
        }
    }
    return(lst);
}

#include <stdio.h>

int ascending(int a, int b)
{
    return (a <= b);
}
int descending(int a, int b)
{
    return (a >= b);
}
void print_list(t_list *lst)
{   
    while(lst)
    {
        printf("%d" , lst->data);
        lst = lst->next;
    }
    printf("\n");
}
int main (void)
{
    t_list n4 ={2 , NULL};
    t_list n3 ={3,&n4};
    t_list n2 ={7,&n3};
    t_list n1 ={4,&n2};
    t_list *lst = &n1;

    lst = sort_list(lst,ascending);
    print_list(lst);

    lst = sort_list(lst,descending);
    print_list(lst);
    return(0);

}
