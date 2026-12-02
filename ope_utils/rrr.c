/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:59 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/02 17:07:49 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse_r(t_stack **lst)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!lst || ft_stacklen(*lst) < 2)
		return ;
	last = ft_stacklast(*lst);
	tmp = *lst;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = tmp;
	tmp->prev = last;
	*lst = last;
}

void	rrr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	reverse_r(lsta);
	reverse_r(lstb);
	if (bench)
		bench->nb_rrr++;
	ft_printf("rrr\n");
}
