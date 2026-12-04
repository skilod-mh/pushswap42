#include "push_swap.h"

void    ft_complex_sort(t_list **a, t_list **b)
{
      t_list *curr;

    curr = *a;
    while (*b)
    {
        curr = curr->next;
        *b = (*b)->next;
    }
    write(1, "ft_complex_sort", 16);
}