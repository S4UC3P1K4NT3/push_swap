/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 09:48:06 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/02 17:10:56 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap_s(t_stack **lst)
{
	int	tmp;

	if (!lst || !*lst)
		return ;
	if (!(*lst)->next)
		return ;
	tmp = (*lst)->content;
	(*lst)->content = (*lst)->next->content;
	(*lst)->next->content = tmp;
}

void	ss(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	swap_s(lsta);
	swap_s(lstb);
	if (bench)
		bench->nb_ss++;
	ft_printf("ss\n");
}
