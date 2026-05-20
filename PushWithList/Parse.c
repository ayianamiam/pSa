/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 16:51:54 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:05:09 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Swap.h"

int	ft_atoi(const char *s)
{
	int (i) = 0;
	int (sign) = 1;
	long (nb) = 0;
	if (s[i] == '-')
	{
		sign *= -1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9')
	{
		nb = nb * 10 + (s[i] - 48);
		i++;
	}
	return (nb * sign);
}

t_list	*ft_putlist(char **argv, int count)
{
	long (tab) = ft_atoi(argv[count]);
	if (tab > 2147483647L || tab < -2147483648L)
		return (NULL);
	return (ft_lstnew(tab));
}

int	ft_parse(int argc, char **argv, t_swap *lst, int count)
{
	t_list	*new;
	
	if (ft_isdigit(argv, count))
		return (-1);
	while (count < argc)
	{
		new = ft_putlist(argv, count);
		if (!new)
			return (-1);
		else
			ft_lstadd_back(&(lst)->a, new);
		count++;
	}
	return (1);
}

int	ft_check(int argc, char **argv, t_swap *lst)
{
	int (i) = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strcmp(argv[i], "--adaptative") == 0)
			lst->strat = 0;
		else if (ft_strcmp(argv[i], "--simple") == 0)
			lst->strat = 1;
		else if (ft_strcmp(argv[i], "--medium") == 0)
			lst->strat = 2;
		else if (ft_strcmp(argv[i], "--complex") == 0)
			lst->strat = 3;
		else if (ft_strcmp(argv[i], "--bench") == 0)
			lst->bench = 1;
		else
			return (-1);
		i++;
	}
	return (i);
}

int	ft_isdigit(char **argv, int count)
{
	int	i;
	while (argv[count] != NULL)
	{
		i = 0;
		while (argv[count][i])
		{
			if ((argv[count][i] > '9') || (argv[count][i] < '0'))
				return (1);
			i++;
		}
		count++;
	}
	return (0);
}
