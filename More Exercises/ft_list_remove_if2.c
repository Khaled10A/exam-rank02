typedef struct      s_list
{
    struct s_list   *next;
    void            *data;
}                   t_list;
#include <stdlib.h>

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *del;
    while(!begin_list || !cmp)
        return ;
    while(*begin_list)
    {
        if(cmp((*begin_list)->data ,data_ref) == 0)
        {
            del = *begin_list;
            *begin_list = del->next;
            free(del);
        }
        else
            begin_list = &(*begin_list)->next; 
    }
}
