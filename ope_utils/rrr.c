/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:59 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/01 16:56:51 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse_rotate(t_stack **lst)
{
	t_stack	*last;

	last = ft_stacklast(*lst);
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = *lst;
	(*lst)->prev = last;
	*lst = last;
}

void	rrr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	if (!lsta || !lstb)
		return ;
	if (ft_stacklen(*lsta) < 2 && ft_stacklen(*lstb) < 2)
		return ;
	if (ft_stacklen(*lsta) >= 2)
		reverse_rotate(lsta);
	if (ft_stacklen(*lstb) >= 2)
		reverse_rotate(lstb);
	if (bench)
		bench->nb_rrr++;
	ft_printf("rrr\n");
}
