/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Swap.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolivier <tolivier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 22:11:04 by tolivier          #+#    #+#             */
/*   Updated: 2026/05/19 22:28:40 by tolivier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SWAP_H
# define SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

//////////////////////////////////////////////////////////////////////////////
// Liste Chainer classique
typedef struct s_list
{
	int				content;
	struct s_list	*next;
}					t_list;

//////////////////////////////////////////////////////////////////////////////
// Structure qui stock toutes les operations
typedef struct s_sort
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
}					t_sort;

//////////////////////////////////////////////////////////////////////////////
// Structure generale
typedef struct s_swap
{
	t_list			*a;
	t_list			*b;
	t_sort			*ops;
	int				strat;
	int				bench;
}					t_swap;

//////////////////////////////////////////////////////////////////////////////
// Initialisation
t_swap				*ft_init(void);
int					ft_check(int argc, char **argv, t_swap *lst);
int					ft_parse(int argc, char **argv, t_swap *lst, int count);
int					ft_isdigit(char **argv, int count);

//////////////////////////////////////////////////////////////////////////////
// Libft
t_list				*ft_lstlast(t_list *lst);
t_list				*ft_lstnew(int content);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstadd_front(t_list **lst, t_list *new);
void				*ft_memset(void *s, int c, size_t n);
void				*ft_memset(void *s, int c, size_t n);
int					ft_strcmp(const char *s1, const char *s2);
int					ft_lstsize(t_list *lst);

//////////////////////////////////////////////////////////////////////////////
// Bench
void				write_disorder(double dis);
double				ft_disorder(t_list *lst);
void				write_strat(t_swap *lst, double dis);
void				write_total(t_swap *lst);
void				write_ops(t_swap *lst);
void				ft_putnbr(int nb);
void				ft_bench(t_swap *lst, double dis);

//////////////////////////////////////////////////////////////////////////////
// Fonctions
void				ft_sb(t_list **lstb);
void				ft_sa(t_list **lsta);
void				ft_ss(t_list **lsta, t_list **lstb);
void				ft_pa(t_list **lsta, t_list **lstb);
void				ft_pb(t_list **lsta, t_list **lstb);
void				ft_ra(t_list **lsta);
void				ft_rb(t_list **lstb);
void				ft_rra(t_list **lsta);
void				ft_rrb(t_list **lstb);
void				ft_free(t_list *lst);
void				ft_exit(t_swap *lst, int nb);
void				ft_freeall(t_swap *lst);

//////////////////////////////////////////////////////////////////////////////
// Algorithme

void				ft_complex_sort(t_swap *lst, int nb);
void				ft_medium_sort(t_swap *lst, int nb);
void				ft_simple_sort(t_swap *lst, int nb);
void				ft_pushup(t_swap *lst, int min);
void				ft_pushdown(t_swap *lst, int min);
int					find_min(t_list *lst);

//////////////////////////////////////////////////////////////////////////////

/*
Simple = from min;
Medium = chunk? / ??;
Complex = Radix / Turkish;
*/

#endif