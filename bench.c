/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 07:55:38 by jeguiber          #+#    #+#             */
/*   Updated: 2026/11/30 08:42:15 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double	get_disorder(double disorder)
{
}

static char	*get_strategy(int *strategy, double disorder)
{
	char	*str;

	if (*strategy == 1)
		*str = "Simple";
	else if (*strategy == 2)
		*str = "Medium";
	else if (*strategy == 3)
		*str == "Complex";
	else
	{
		if (disorder < 0.2)
			*str = "Adaptive  / O(n²)";
		else if (disorder >= 0.2 && disorder < 0.5)
			*str = "Adaptive / O(n√n)";
		else
			*str = "Adaptive / O(n log n)";
	}
	return (str);
}

static void	print_bench(t_bench **ops, int *strategy, double disorder)
{
	char	*str;

	str = get_strategy(strategy, disorder);
	ft_printf("[bench] disorder : %d%%\n", disorder);
	ft_printf("[bench] strategy : %s\n", str);
	ft_printf("[bench] total_ops : %d\n", t_bench.total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb %d\"n", t_bench.nb_sa, t_bench.nb_sb, t_bench.nb_ss, t_bench.nb_pa, t_bench.nb_pb, t_bench.nb_pb);
	ft_printf("[bench] ra %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n", t_bench.nb_ra, t_bench.nb_rb, t_bench.nb_rr, t_bench.nb_rra, t_bench.nb_rrb, t_bench.nb_rrr);
}

void	bench(void)
{
}
