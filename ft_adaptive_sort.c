#include "push_swap.h"

void    ft_adaptive_sort(t_list **a, t_list **b)
{
    float   dis;

    dis = ft_disorder(*a);
    if (dis < 0.2)
        ft_simple_sort(a, b);
    if (dis >= 0.2 && dis <= 0.5)
        ft_medium_sort(a, b);
    if (dis > 0.5)
        ft_complex_sort(a, b);
}