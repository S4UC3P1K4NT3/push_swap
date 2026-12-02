/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 07:55:38 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 19:23:04 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bench_total(t_bench *bench)
{
	if (!bench)
		return ;
	bench->total_ops = bench->nb_pa + bench->nb_pb + bench->nb_ra
		+bench->nb_rb + bench->nb_rr + bench->nb_rra + bench->nb_rrb
		+bench->nb_rrr + bench->nb_sa + bench->nb_sb + bench->nb_ss;
}

static void	print_all_ops(t_bench *bench)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->nb_sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(bench->nb_sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(bench->nb_ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(bench->nb_pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(bench->nb_pb, 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(bench->nb_ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(bench->nb_rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(bench->nb_rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(bench->nb_rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(bench->nb_rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(bench->nb_rrr, 2);
	ft_putchar_fd('\n', 2);
}

static void	get_strategy(int strategy, double disorder)
{
	if (strategy == 3)
		ft_putstr_fd("Complex / O(n log n)", 2);
	else if (strategy == 2)
		ft_putstr_fd("Medium / O(n√n)", 2);
	else if (strategy == 1)
		ft_putstr_fd("Simple / 0(n²)", 2);
	else if (strategy == 4)
	{
		if (disorder < 0.2)
			ft_putstr_fd("Simple / 0(n²)", 2);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_putstr_fd("Medium / O(n√n)", 2);
		else
			ft_putstr_fd("Complex / O(n log n)", 2);
	}
	else if (disorder == 0)
		ft_putstr_fd("None / (Already sorted)", 2);
}

static int	print_bench(double disorder, int strategy, t_bench *bench)
{
	int	tni;
	int	taolf;

	tni = 0;
	taolf = 0;
	tni = (int)(disorder * 10000 + 0.5);
	taolf = tni % 100;
	bench_total(bench);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(tni / 100, 2);
	ft_putchar_fd('.', 2);
	if (taolf < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(taolf, 2);
	ft_putstr_fd("%\n[bench] strategy: ", 2);
	get_strategy(strategy, disorder);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(bench->total_ops, 2);
	ft_putchar_fd('\n', 2);
	print_all_ops(bench);
	return (0);
}

int	benchmark(double disorder, int strategy, t_bench *bench)
{
	if (disorder != disorder)
		disorder = 0.0;
	bench_total(bench);
	return (print_bench(disorder, strategy, bench));
}
