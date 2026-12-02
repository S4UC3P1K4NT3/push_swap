/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:39:58 by username          #+#    #+#             */
/*   Updated: 2026/12/02 18:25:32 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_nodes(t_stack *stack)
{
	stack = ft_stackfirst(stack);
	// ft_printf("=====================================================");
	// ft_printf("==================\n\n");
	// ft_printf("██████╗ ██╗   ██╗███████╗██╗  ██╗    ");
	// ft_printf("███████╗██╗    ██╗ █████╗ ██████╗ \n");
	// ft_printf("██╔══██╗██║   ██║██╔════╝██║  ██║    ");
	// ft_printf("██╔════╝██║    ██║██╔══██╗██╔══██╗\n");
	// ft_printf("██████╔╝██║   ██║███████╗███████║    ");
	// ft_printf("███████╗██║ █╗ ██║███████║██████╔╝\n");
	// ft_printf("██╔═══╝ ██║   ██║╚════██║██╔══██║    ");
	// ft_printf("╚════██║██║███╗██║██╔══██║██╔═══╝ \n");
	// ft_printf("██║     ╚██████╔╝███████║██║  ██║    ");
	// ft_printf("███████║╚███╔███╔╝██║  ██║██║     \n");
	// ft_printf("╚═╝      ╚═════╝ ╚══════╝╚═╝  ╚═╝    ");
	// ft_printf("╚══════╝ ╚══╝╚══╝ ╚═╝  ╚═╝╚═╝     \n");
	// ft_printf("=====================================================");
	// ft_printf("==================\n\n");
	while (stack != NULL)
	{
		ft_printf("%d ", stack->content);
		stack = stack->next;
	}
	ft_printf("\n");
	return (0);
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

static int	sort(int *strategy, t_stack **a, t_stack **b, t_bench *bench)
{
	if (compute_disorder(*a) == 0.0)
		return (print_nodes(*a));
	if (*strategy == 3)
		return (radix_sort(a, b, bench), print_nodes(*a));
	else if (*strategy == 2)
		return (bucket_sort(a, b, bench), print_nodes(*a));
	else if (*strategy == 1)
		return (bubble_sort(a, bench), print_nodes(*a));
	else
	{
		if (compute_disorder(*a) < 0.2)
			return (bubble_sort(a, bench), print_nodes(*a));
		else if (compute_disorder(*a) >= 0.2 && compute_disorder(*a) < 0.5)
			return (bucket_sort(a, b, bench), print_nodes(*a));
		else
			return (radix_sort(a, b, bench), print_nodes(*a));
	}
	return (0);
}

int	main(int argc, char *argv[])
{
	int		strategy;
	int		i;
	int		bench_enabled;
	t_stack	*a_stack;
	t_stack	*b_stack;
	t_bench	bench;
	double	disorder;

	a_stack = NULL;
	b_stack = NULL;
	strategy = 5;
	bench_enabled = 0;
	i = 1;
	ft_bzero(&bench, sizeof(bench));
	if (argc == 1)
		return (0);
	while (i < argc)
	{
		if (parsearg(argv[i++], &a_stack, &strategy, &bench_enabled) < 0)
			return (ft_putstr_fd("Error\n", 2));
	}
	if (ft_stacklen(a_stack) == 0)
		return (ft_putstr_fd("Error\n", 2));
	disorder = compute_disorder(a_stack);
	sort(&strategy, &a_stack, &b_stack, &bench);
	if (bench_enabled)
		return (benchmark(disorder, strategy, &bench));
	return (0);
}
