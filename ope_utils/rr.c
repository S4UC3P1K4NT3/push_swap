/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 10:30:47 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 17:10:43 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate_r(t_stack **lst)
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
}

void	rr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	rotate_r(lsta);
	rotate_r(lstb);
	if (bench)
		bench->nb_rr++;
	ft_printf("rr\n");
}
