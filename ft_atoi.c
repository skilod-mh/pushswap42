/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:06:47 by mohoussa          #+#    #+#             */
/*   Updated: 2026/11/29 13:07:09 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(char *agrv[], int *num)
{
	int	j;
	int	s;
	int	r;

	s = 1;
	r = 0;
	j = 0;
	while ((agrv[*num][j] == ' ')
		|| (agrv[*num][j] <= 13 && agrv[*num][j] >= 9))
		j++;
	if (agrv[*num][j] == '-' || agrv[*num][j] == '+')
	{
		if (agrv[*num][j] == '-')
		{
			s = -1;
		}
	}
	while (agrv[*num][j] <= '9' && agrv[*num][j] >= '0')
	{
		r = (r * 10) + agrv[*num][j] - '0';
		j++;
	}
	return (r * s);
}
