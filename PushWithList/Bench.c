/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:57:50 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:10:44 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_bench(t_swap *lst, double dis)
{
	t_list (*temp) = lst->a;
	write_disorder(dis);
	write_strat(lst, dis);
    write_total(lst);
	write_ops(lst);
	write(1, "-----------------------------------------------------\n", 54);
	while (temp)
	{
		printf("                          %d\n", temp->content);
		temp = temp->next;
	}
	write(1, "-----------------------------------------------------\n", 54);
}

void	write_strat(t_swap *lst, double dis)
{
	write(1, "[bench] strategy:  ", 20);
	if (lst->strat == 1)
		write(1, "Simple / O(n^2)\n", 16);
	else if (lst->strat == 2)
		write(1, "Medium / O(n√n)\n", 19);
	else if (lst->strat == 3)
		write(1, "Complex / O(n log n)\n", 21);
	else
	{
		if (dis < 0.2)
			write(1, "Adaptive / O(n^2)\n", 18);
		else if (dis < 0.5)
			write(1, "Adaptive / O(n√n)\n", 21);
		else
			write(1, "Adaptive / O(n log n)\n", 22);
	}
}

void    write_total(t_swap *lst)
{
    int (nb) = lst->ops->total;
    write(1, "[bench] total_ops:  ", 20);
    ft_putnbr(nb);
    write(1, "\n", 1);
}

void	write_ops(t_swap *lst)
{
	write(1, "[bench] sa: ", 12);
	ft_putnbr(lst->ops->sa);
	write(1, "  sb ", 6);
	ft_putnbr(lst->ops->sb);
	write(1, "  ss: ", 6);
	ft_putnbr(lst->ops->ss);
	write(1, "  pa: ", 6);
	ft_putnbr(lst->ops->pa);
	write(1, "  pb: ", 6);
	ft_putnbr(lst->ops->pb);
	write(1, "\n", 1);
	write(1, "[bench] ra: ", 12);
	ft_putnbr(lst->ops->ra);
	write(1, "  rb ", 6);
	ft_putnbr(lst->ops->rb);
	write(1, "  rr: ", 6);
	ft_putnbr(lst->ops->rr);
	write(1, "  rra: ", 7);
	ft_putnbr(lst->ops->rra);
	write(1, "  rrb: ", 7);
	ft_putnbr(lst->ops->rrb);
	write(1, "  rrr: ", 7);
	ft_putnbr(lst->ops->rrr);
	write(1, "\n", 1);
}

void	ft_putnbr(int nb)
{
	int (div) = 1;
	while ((nb / div) > 9)
		div *= 10;
	while (div != 0)
	{
		write(1, &(char){(nb / div) + '0'}, 1);
		nb = nb % div;
		div = div / 10;
    }
}
