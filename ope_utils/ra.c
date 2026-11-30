/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:45 by gtomasin          #+#    #+#             */
/*   Updated: 2026/11/30 05:31:39 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_stack **lst)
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
	ft_printf("ra\n");
}
