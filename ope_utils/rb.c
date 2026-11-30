/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:00:46 by jeguiber          #+#    #+#             */
/*   Updated: 2026/11/30 05:31:40 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rb(t_stack **lst)
{
	t_stack	*tmp;

	if (!lst || ft_stacklen(*lst) < 2)
		return ;
	tmp = ft_stackfirst(*lst);
	*lst = tmp->next;
	(*lst)->prev = NULL;
	tmp->next = NULL;
	tmp->prev = ft_stacklast(*lst);
	tmp->prev->next = tmp;
	ft_printf("rb\n");
}
