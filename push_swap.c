/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:39:58 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/04 15:40:04 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	freestacks(t_stack **a)
{
	void	*tmp;

	if (!a || !*a)
		return ;
	if (!(*a)->next)
		return (free(*a));
	*a = ft_stackfirst(*a);
	while (*a)
	{
		tmp = *a;
		*a = (*a)->next;
		free(tmp);
	}
	free(*a);
}

double	compute_disorder(t_stack *a)
{
	int		mistakes;
	int		total_pairs;
	int		actualnmb;
	size_t	i;
	size_t	j;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i++ < ft_stacklen(a) - 1)
	{
		a = ft_stackfirst(a);
		j = 0;
		while (j++ < i - 1)
			a = a->next;
		actualnmb = a->content;
		while (a->next != NULL)
		{
			a = a->next;
			if (actualnmb > a->content)
				mistakes++;
			total_pairs++;
		}
	}
	return ((double) mistakes / (double) total_pairs);
}

static void	sort(int *strategy, t_stack **a, t_stack **b, t_bench *bench)
{
	if (compute_disorder(*a) == 0.0)
		return ;
	if (*strategy == 3)
		return (radix_sort(a, b, bench));
	if (*strategy == 2)
		return (bucket_sort(a, b, bench));
	if (*strategy == 1)
		return (bubble_sort(a, bench));
	if (compute_disorder(*a) < 0.2)
	{
		*strategy = 1;
		return (bubble_sort(a, bench));
	}
	if (compute_disorder(*a) >= 0.2 && compute_disorder(*a) < 0.5)
	{
		*strategy = 2;
		return (bucket_sort(a, b, bench));
	}
	else
	{
		*strategy = 3;
		return (radix_sort(a, b, bench));
	}
}

int	main(int argc, char *argv[])
{
	t_main	main;

	ft_bzero(&main, sizeof(main));
	main.strat = 5;
	main.i = 1;
	if (argc == 1)
		return (0);
	while (main.i < argc)
	{
		if (parsearg(argv[main.i++], &main.a, &main.strat, &main.b_on) < 0)
			return (freestacks(&main.a), ft_putstr_fd("Error\n", 2));
	}
	if (!ft_stacklen(main.a))
		return (freestacks(&main.a), ft_putstr_fd("Error\n", 2));
	main.di = compute_disorder(main.a);
	sort(&main.strat, &main.a, &main.b_stack, &main.bench);
	if (main.b_on)
		return (freestacks(&main.a), ben(main.di, main.strat, &main.bench));
	return (freestacks(&main.a), freestacks(&main.b_stack), 0);
}
