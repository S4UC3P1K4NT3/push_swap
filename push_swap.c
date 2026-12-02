/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:39:58 by username          #+#    #+#             */
/*   Updated: 2026/12/02 19:04:35 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
			return (ft_putstr_fd("Error\n", 2));
	}
	if (!ft_stacklen(main.a))
		return (ft_putstr_fd("Error\n", 2));
	main.disorder = compute_disorder(main.a);
	sort(&main.strat, &main.a, &main.b_stack, &main.bench);
	if (main.b_on)
		return (benchmark(main.disorder, main.strat, &main.bench));
	return (0);
}
