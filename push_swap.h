/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:33:37 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/04 15:39:25 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h>
# include <stdlib.h>
# include "ft_printf.h"
# include "libft.h"

typedef struct s_stack
{
	struct s_stack	*prev;
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
	char	*strategy_name;
	int		total_ops;
	int		nb_pa;
	int		nb_pb;
	int		nb_ra;
	int		nb_rb;
	int		nb_rr;
	int		nb_rra;
	int		nb_rrb;
	int		nb_rrr;
	int		nb_sa;
	int		nb_sb;
	int		nb_ss;
}	t_bench;

typedef struct s_bucket
{
	long	min;
	long	max;
}	t_bucket;

typedef struct s_chunk_plan
{
	size_t	size;
	size_t	count;
	size_t	current;
	size_t	min;
	size_t	max;
}	t_chunk_plan;

typedef struct s_radix
{
	size_t	len;
	int		bit;
	t_bench	*bench;
}	t_radix;

typedef struct s_main
{
	int		strat;
	int		i;
	int		b_on;
	t_stack	*a;
	t_stack	*b_stack;
	t_bench	bench;
	double	di;
}	t_main;

int		check4flags(char *str);
int		is_integer(char *str);
int		is_flag(char *str, char *flag);
void	ft_stackadd_back(t_stack **lst, int content);
t_stack	*new_stack(int content);
t_stack	*ft_stacklast(t_stack *lst);
t_stack	*ft_stackfirst(t_stack *lst);
size_t	ft_stacklen(t_stack *stack);
int		dupecheck(char *str, t_stack *lst);
void	sa(t_stack **lst, t_bench *bench);
void	sb(t_stack **lst, t_bench *bench);
void	ss(t_stack **lsta, t_stack **lstb, t_bench *bench);
void	pa(t_stack **lsta, t_stack **lstb, t_bench *bench);
void	pb(t_stack **lstb, t_stack **lsta, t_bench *bench);
void	ra(t_stack **lst, t_bench *bench);
void	rb(t_stack **lst, t_bench *bench);
void	rr(t_stack **lsta, t_stack **lstb, t_bench *bench);
void	rra(t_stack **lst, t_bench *bench);
void	rrb(t_stack **lst, t_bench *bench);
void	rrr(t_stack **lsta, t_stack **lstb, t_bench *bench);
void	bubble_sort(t_stack **a, t_bench *bench);
void	bucket_sort(t_stack **a, t_stack **b, t_bench *bench);
int		bucket_normalize(t_stack *a, size_t len);
size_t	bucket_find_chunk(t_stack *a, size_t min, size_t max);
void	bucket_pull_back(t_stack **a, t_stack **b, t_bench *bench);
void	radix_sort(t_stack **a, t_stack **b, t_bench *bench);
double	compute_disorder(t_stack *a);
int		parsearg(char *arg, t_stack **a, int *strategy, int *bench_on);
int		ben(double disorder, int strategy, t_bench *bench);
#endif
