/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:00:46 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 14:50:17 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rb(t_stack **lst, t_bench *bench)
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
	if (bench)
		bench->nb_rb++;
	ft_printf("rb\n");
}
