/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:00:48 by yasaber           #+#    #+#             */
/*   Updated: 2026/11/29 01:13:40 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_disorder(t_list *a)
{
	int	mistakes;
	int pairs;
	t_list	*curr;

	curr = a->next;
	mistakes = 0;
	pairs = 0;
	while (a->next)
	{
		while (curr->next)
		{
			pairs++;
			if (a->value > curr->value)
				mistakes++;
			curr = curr->next;
		}
		a = a->next;
	}
	return (mistakes / pairs);
}
