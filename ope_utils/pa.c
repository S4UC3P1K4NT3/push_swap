/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:35 by jeguiber          #+#    #+#             */
/*   Updated: 2026/11/30 05:31:44 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **lsta, t_stack **lstb)
{
	t_stack	*tmp;

	if (!lsta || !lstb || !*lstb)
		return ;
	tmp = ft_stackfirst(*lstb);
	*lstb = tmp->next;
	if (*lstb)
		(*lstb)->prev = NULL;
	tmp->prev = NULL;
	tmp->next = *lsta;
	if (*lsta)
		(*lsta)->prev = tmp;
	*lsta = tmp;
	ft_printf("pa\n");
}
