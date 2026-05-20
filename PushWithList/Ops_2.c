/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ops_2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 21:40:57 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:27:32 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_ra(t_list **lsta)
{
	t_list (*temp) = ft_lstnew((*lsta)->content);
	(*lsta) = (*lsta)->next;
	ft_lstadd_back(lsta, temp);
}

void	ft_rb(t_list **lstb)
{
	t_list (*temp) = ft_lstnew((*lstb)->content);
	(*lstb) = (*lstb)->next;
	ft_lstadd_back(lstb, temp);
}

void	ft_rra(t_list **lsta)
{
	t_list (*last) = ft_lstlast(*lsta);
	t_list (*temp) = ft_lstnew(last->content);
	t_list (*back) = *lsta;
	ft_lstadd_front(lsta, temp);
	while (back->next != last)
		back = back->next;
	back->next = NULL;
	free(last);
}

void	ft_rrb(t_list **lstb)
{
	t_list (*last) = ft_lstlast(*lstb);
	t_list (*temp) = ft_lstnew(last->content);
	t_list (*back) = *lstb;
	ft_lstadd_front(lstb, temp);
	while (back->next != last)
		back = back->next;
	back->next = NULL;
	free(last);
}
