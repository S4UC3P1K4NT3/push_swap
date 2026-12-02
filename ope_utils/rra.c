/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:47:51 by gtomasin          #+#    #+#             */
/*   Updated: 2026/11/30 05:31:36 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_stack **lst, t_bench *bench)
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
	if (bench)
		bench->nb_rra++;
	ft_printf("rra\n");
}
