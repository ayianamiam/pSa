/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 22:07:59 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:06:00 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

void	ft_adaptative_sort(t_swap *lst, double dis, int nb)
{
	if (dis < 0.2)
		ft_simple_sort(lst, nb);
	else if (dis < 0.5)
		ft_medium_sort(lst, nb);
	else
		ft_complex_sort(lst, nb);
}

void	ft_findstrat(t_swap *lst, double dis, int nb)
{
	if (lst->strat == 1)
		ft_simple_sort(lst, nb);
	else if (lst->strat == 2)
		ft_medium_sort(lst, nb);
	else if (lst->strat == 3)
		ft_complex_sort(lst, nb);
	else
		ft_adaptative_sort(lst, dis, nb);
	if (nb == 1)
		ft_bench(lst, dis);
}

int	main(int argc, char **argv)
{
	t_swap	*lst;
	double	dis;
	int		count;

	if (argc < 2)
		return (0);
	lst = ft_init();
	if (!lst)
		return (1);
	count = ft_check(argc, argv + 1, lst);
	if (count < 0)
		ft_exit(lst, 1);
	if (count >= argc - 1)
		return (ft_freeall(lst), 0);
	if (ft_parse(argc - 1, argv + 1, lst, count) < 0)
		ft_exit(lst, 1);
	dis = ft_disorder(lst->a);
	if (lst->bench)
		ft_findstrat(lst, dis, 1);
	else
		ft_findstrat(lst, dis, 0);
	ft_freeall(lst);
	return (0);
}
