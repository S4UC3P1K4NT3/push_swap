/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:00:31 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 14:49:53 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **lstb, t_stack **lsta, t_bench *bench)
{
	t_stack	*tmp;

	if (!lstb || !lsta || !*lsta)
		return ;
	tmp = ft_stackfirst(*lsta);
	*lsta = tmp->next;
	if (*lsta)
		(*lsta)->prev = NULL;
	tmp->prev = NULL;
	tmp->next = *lstb;
	if (*lstb)
		(*lstb)->prev = tmp;
	*lstb = tmp;
	if (bench)
		bench->nb_pb++;
	ft_printf("pb\n");
}
