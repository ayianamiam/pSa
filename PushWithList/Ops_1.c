/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ops_1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 17:24:45 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:27:24 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_sa(t_list **lsta)
{
	if (*lsta && (*lsta)->next)
	{
		t_list (*temp) = (*lsta)->next;
		t_list (*new1) = ft_lstnew(temp->content);
		t_list (*new2) = ft_lstnew((*lsta)->content);
		*lsta = new1;
		t_list (*back) = *lsta;
		back->next = new2;
		back = back->next;
		back->next = temp->next;
	}
	else
		return ;
}

void	ft_sb(t_list **lstb)
{
	if (*lstb && (*lstb)->next)
	{
		t_list (*temp) = (*lstb)->next;
		t_list (*new1) = ft_lstnew(temp->content);
		t_list (*new2) = ft_lstnew((*lstb)->content);
		*lstb = new1;
		t_list (*back) = *lstb;
		back->next = new2;
		back = back->next;
		back->next = temp->next;
	}
	else
		return ;
}

void	ft_ss(t_list **lsta, t_list **lstb)
{
	ft_sa(lsta);
	ft_sb(lstb);
}

void	ft_pa(t_list **lsta, t_list **lstb)
{
	t_list	*temp;

	if (*lstb)
	{
		temp = ft_lstnew((*lstb)->content);
		*lstb = (*lstb)->next;
		ft_lstadd_front(lsta, temp);
	}
	else
		return ;
}

void	ft_pb(t_list **lsta, t_list **lstb)
{
	t_list	*temp;

	if (*lsta)
	{
		temp = ft_lstnew((*lsta)->content);
		*lsta = (*lsta)->next;
		ft_lstadd_front(lstb, temp);
	}
	else
		return ;
}
