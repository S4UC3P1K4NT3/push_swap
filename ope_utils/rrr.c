/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:59 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/01 16:51:31 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrr(t_stack **lsta, t_stack **lstb)
{
	t_stack	*tmpa;
	t_stack	*lasta;
	t_stack	*tmpb;
	t_stack	*lastb;

	if (!lsta || ft_stacklen(*lsta) < 2)
		return ;
	lasta = ft_stacklasta(*lsta);
	tmpa = *lsta;
	lasta->prev->next = NULL;
	lasta->prev = NULL;
	lasta->next = tmpa;
	tmpa->prev = lasta;
	*lsta = lasta;
	if (!lstb || ft_stacklen(*lstb) < 2)
		return ;
	lastb = ft_stacklastb(*lstb);
	tmpb = *lstb;
	lastb->prev->next = NULL;
	lastb->prev = NULL;
	lastb->next = tmpb;
	tmpb->prev = lastb;
	*lstb = lastb;
	ft_printf("rrr\n");
}
