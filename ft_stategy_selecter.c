#include "push_swap.h"

int    ft_strategy_selecter(char *av, int *i)
{
    int j;

    j = 0;
    if (ft_strncmp(av, "--simple", 8) == 0)
    {
        i++;
        return (1);
    }
    if (ft_strncmp(av, "--medium", 8) == 0)
    {
        i++;
        return (2);
    }
    if (ft_strncmp(av, "--complex", 9) == 0)
    {
        i++;
        return (3);
    }
    if (ft_strncmp(av, "--adaptive", 8) == 0)
    {
        i++;
        return (0);
    }
    else
        return (0);
}