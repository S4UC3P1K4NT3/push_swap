/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 07:55:38 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 15:01:18 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_total(t_bench *bench)
{
	if (!bench)
		return ;
	bench->total_ops = bench->nb_pa + bench->nb_pb + bench->nb_ra
		+ bench->nb_rb + bench->nb_rr + bench->nb_rra + bench->nb_rrb
		+ bench->nb_rrr + bench->nb_sa + bench->nb_sb + bench->nb_ss;
	ft_printf("le total: %d\n", bench->total_ops);
}

// static char	*get_strategy(int *strategy, double disorder)
// {
// }

// static void	print_bench(void)
// {
// }

// void	bench(void)
// {
// }
