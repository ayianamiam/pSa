/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 16:53:32 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:50:23 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_free(t_list *lst)
{
	t_list	*start;
	t_list	*next;

	start = lst;
	while (start)
	{
		next = start->next;
		free(start);
		start = next;
	}
//	free(lst);
}

t_swap	*ft_init(void)
{
	t_swap	*lst;

	lst = malloc(sizeof(t_swap));
	if (!lst)
		return (NULL);
	lst->a = NULL;
	lst->b = NULL;
	lst->ops = malloc(sizeof(t_sort));
	if (!lst->ops)
	{
		ft_free(lst->a);
		ft_free(lst->b);
		free(lst->ops);
		free(lst);
		return (NULL);
	}
	ft_memset(lst->ops, 0, sizeof(t_sort));
	lst->strat = 0;
	lst->bench = 0;
	return (lst);
}

void	ft_exit(t_swap *lst, int nb)
{
	if (lst)
	{
		if (lst->a)
			ft_free(lst->a);
		if (lst->b)
			ft_free(lst->b);
		if (lst->ops)
			free(lst->ops);
		free(lst);
	}
	if (nb == 1)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	else
		return ;
}

void	ft_freeall(t_swap *lst)
{
	if (lst->a)
		ft_free(lst->a);
	if (lst->b)
		ft_free(lst->b);
	if (lst->ops)
		free(lst->ops);
	free(lst);
}
