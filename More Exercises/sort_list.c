typedef struct s_list
{
    int data;
    struct s_list *next;
} t_list;

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
    int swappwd;
    int temp;
    t_list *current;

    swappwd = 1;
    while(swappwd)
    {
        swappwd = 0;
        current = lst;
        while(current && current->next)
        {
            if(cmp(current->data,current->next->data) == 0)
            {
                temp = current->data;
                current->data = current->next->data;
                current->next->data = temp;
                swappwd = 1;
            }
            current = current->next;
        }
    }
    return(lst);
}
