/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:00:31 by jeguiber          #+#    #+#             */
/*   Updated: 2026/11/30 05:31:42 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **lstb, t_stack **lsta)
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
	ft_printf("pb\n");
}
