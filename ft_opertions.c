#include "push_swap.h"

void    ft_sa(t_list **a)
{
    ft_swap(a);
    write(1, "sa\n", 3);
}

void    ft_sb(t_list **b)
{
    ft_swap(b);
    write(1, "sb\n", 3);
}

void    ft_ss(t_list **a, t_list **b)
{
    ft_swap(a);
    ft_swap(b);
    write(1, "ss\n", 3);
}

void    ft_pa(t_list **a, t_list **b)
{
    ft_push(b, a);
    write(1, "pa\n", 3);
}

void    ft_pb(t_list **a, t_list **b)
{
    ft_push(a, b);
    write(1, "pb\n", 3);
}

void    ft_ra(t_list **a)
{
    ft_rotate(a);
    write(1, "ra\n", 3);
}

void    ft_rb(t_list **b)
{
    ft_rotate(b);
    write(1, "rb\n", 3);
}

void    ft_rr(t_list **a, t_list **b)
{
    ft_rotate(a);
    ft_rotate(b);
    write(1, "rr\n", 3);
}

void    ft_rra(t_list **a)
{
    ft_reverse_rotate(a);
    write(1, "rra\n", 4);
}

void    ft_rrb(t_list **b)
{
    ft_reverse_rotate(b);
    write(1, "rrb\n", 4);
}

void    ft_rrr(t_list **a, t_list **b)
{
    ft_reverse_rotate(a);
    ft_reverse_rotate(b);
    write(1, "rrr\n", 4);
}