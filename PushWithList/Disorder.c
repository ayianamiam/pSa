/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 19:55:25 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:22:28 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_writenbr(int nb)
{
	if (nb > 9)
	{
		write(1, &(char){(nb / 10) + '0'}, 1);
		write(1, &(char){(nb % 10) + '0'}, 1);
	}
	else
	{
		write(1, "0", 1);
		write(1, &(char){nb + '0'}, 1);
	}
}

void	write_disorder(double dis)
{
	int	res;
	int	div;

	int (nb) = (int)(dis * 10000);
	res = nb / 100;
	div = nb % 100;
	write(1, "[bench] disorder:  ", 19);
	if (dis == 0.0)
		write(1, "00.00%\n", 7);
	else if (dis == 1.0)
		write(1, "100.00%\n", 8);
	else
	{
		ft_writenbr(res);
		write(1, ".", 1);
		ft_writenbr(div);
		write(1, "%\n", 2);
	}
}

double	ft_disorder(t_list *lst)
{
	t_list	*temp;
	t_list	*next;

	size_t (count) = 1;
	size_t (mistakes) = 0;
	temp = lst;
	next = lst->next;
	while (next)
	{
		if (temp->content > next->content)
			mistakes += 1;
		count += 1;
		next = next->next;
		temp = temp->next;
	}
	if (mistakes == count - 1)
		mistakes++;
	return ((double)mistakes / (double)count);
}
