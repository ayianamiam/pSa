/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Sort_Simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:55:44 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:51:13 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void    ft_simple_sort(t_swap *lst, int nb)
{
    int min;
    int size;
    while (lst->a->next)
    {
        min = find_min(lst->a);
        size = ft_lstsize(lst->a);
        if (min > size / 2)
            ft_pushup(lst, min);
        else
            ft_pushdown(lst, min);
        ft_pb(&lst->a, &lst->b);
        lst->ops->pb += 1;
        lst->ops->total +=1;
    }
    if (nb > 0)
        size++;
    while (lst->b)
    {
        ft_pa(&lst->a, &lst->b);
        lst->ops->pa += 1;
        lst->ops->total +=1;
    }
}

int find_min(t_list *lst)
{ 
    t_list (*temp) = lst;
    t_list (*lstmin) = ft_lstnew(lst->content);
    int (index) = 0;
    int (min) = 0;
    while (temp)
    {
        if (temp->content < lstmin->content)
        {
            lstmin->content = temp->content;
            min = index;
        }
        temp = temp->next;
        index++;
    }
    return (min);
}

void    ft_pushup(t_swap *lst, int min)
{
    int (size) = ft_lstsize(lst->a);
    while (min++ < size)
    {
        ft_rra(&lst->a);
        lst->ops->rra += 1;
        lst->ops->total +=1;
    }
}

void    ft_pushdown(t_swap *lst, int min)
{
    while (min-- > 0)
    {
        ft_ra(&lst->a);
        lst->ops->ra += 1;
        lst->ops->total +=1;
    }
}
