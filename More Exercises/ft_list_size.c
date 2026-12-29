typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

int	ft_list_size(t_list *begin_list)
{   
    int counter = 0;
    t_list *current;
    current = begin_list;
    while (current)
    {
        counter++;
        current = current->next;
    }
    return(counter);
}
