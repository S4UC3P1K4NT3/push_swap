/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 10:30:47 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 14:51:22 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	t_stack	*tmpa;
	t_stack	*tmpb;

	if (!lsta || ft_stacklen(*lsta) < 2)
		return ;
	tmpa = ft_stackfirst(*lsta);
	*lsta = tmpa->next;
	(*lsta)->prev = NULL;
	tmpa->next = NULL;
	tmpa->prev = ft_stacklast(*lsta);
	tmpa->prev->next = tmpa;
	if (!lstb || ft_stacklen(*lstb) < 2)
		return ;
	tmpb = ft_stackfirst(*lstb);
	*lstb = tmpb->next;
	(*lstb)->prev = NULL;
	tmpb->next = NULL;
	tmpb->prev = ft_stacklast(*lstb);
	tmpb->prev->next = tmpb;
	if (bench)
		bench->nb_rr++;
	ft_printf("rr\n");
}
