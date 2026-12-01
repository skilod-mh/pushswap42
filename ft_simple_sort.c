#include "push_swap.h"

void    ft_simple_sort(t_list **a, t_list *b)
{
    t_list  *curr;
    t_list  *per;
    int     i;
    int     max_index;
    int     lst_size;

    curr = *a;
    per = curr->next;
    lst_size = ft_lstsize(*a);
    max_index = lst_size;
    while (max_index != 0)
    {
        i = 0;
        while (i < lst_size && per)
        {
            if (curr->value > per->value)
            {
                curr = per;
                per = per->next;
                i++;
            }
            else
            {
                per = per->next;
            }
        }
        if (!curr->next)
        {
            ft_rra(a);
            ft_pb(a, &b);
            max_index--;
        }
        if (!curr->prev->prev)
        {
            ft_sa(a);
            ft_pb(a, &b);
            max_index--;
        }
        if (!curr->prev)
        {
            ft_pb(a, &b);
            max_index--;
        }
        else
            ft_rra(a);
    }
    while(max_index < lst_size)
    {
        ft_pa(a, &b);
        max_index++;
    }
}