#include "push_swap.h"

void    ft_medium_sort(t_list **a, t_list **b)
{
    t_list *curr;

    curr = *a;
    while (*b)
    {
        curr = curr->next;
        *b = (*b)->next;
    }
}