/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:48:06 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/01 15:06:23 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	int	tmpa;
	int	tmpb;

	if (!lsta || !*lsta)
		return ;
	if (!(*lsta)->next)
		return ;
	tmpa = (*lsta)->content;
	(*lsta)->content = (*lsta)->next->content;
	(*lsta)->next->content = tmpa;
	if (!lstb || !*lstb)
		return ;
	if (!(*lstb)->next)
		return ;
	tmpb = (*lstb)->content;
	(*lstb)->content = (*lstb)->next->content;
	(*lstb)->next->content = tmpb;
	if (bench)
		bench->nb_ss++;
	ft_printf("ss\n");
}
