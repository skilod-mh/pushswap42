#include "push_swap.h"

static int  ft_find_min(t_list *a)
{
    t_list  *curr;

    curr = a->next;
    while (curr)
    {
        if (a->value > curr->value)
            return (0);
        curr = curr->next;
    }
    return (1);
}

static int  ft_smouth(t_list *a)
{
    while (a && a->next)
    {
        if (a->value > a->next->value)
            return (0);
        a = a->next;
    }
    return (1);
}

void    ft_simple_sort(t_list **a, t_list **b)
{
    while (*a && ft_smouth(*a) == 0)
    {
        if (ft_find_min(*a) == 1)
            ft_pb(a, b);
        else
            ft_rra(a);
    }
    while(*b)
        ft_pa(a, b);
}