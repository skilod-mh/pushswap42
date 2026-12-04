#include "push_swap.h"

void    ft_medium_sort(t_list **a, t_list **b)
{
    t_list *curr;
    int size;
    int chunk;
    int i;

    curr = *a;
    i = 0;
    size = ft_lstsize(*a);
    chunk = ft_sqrt(size);
    while (*a && ft_is_listed(*a) == 0)
    {
       while (i < chunk && *a)
       {
            if (ft_find_min(*a) == 1)
                ft_pb(a, b);
            else
                ft_rra(a);
       } 
    }
    
}