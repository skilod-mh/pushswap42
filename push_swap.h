/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 13:16:22 by yasaber           #+#    #+#             */
/*   Updated: 2026/11/29 01:11:19 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*prev;
	struct s_list	*next;
}					t_list;

int				ft_disorder(t_list a);
void			ft_lstadd_back(t_list **lst, t_list *new);
t_list			*ft_lstnew(int value);
unsigned int	ft_lstsize(t_list *lst);
void			*ft_lst_last(t_list *lst);
int	ft_atoi		(char *agrv[], int *num);

#endif
