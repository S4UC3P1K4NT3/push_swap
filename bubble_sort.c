/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 00:34:18 by gtomasin          #+#    #+#             */
/*   Updated: 2026/11/30 04:39:34 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sorted_check(t_stack *a)
{
	int	mistakes;

	mistakes = 0;
	while (a->next)
	{
		if (a->content > a->next->content)
			mistakes += 1;
		a = a->next;
	}
	return (mistakes);
}

void	bubble_sort(t_stack **a)
{
	size_t	i;
	size_t	j;
	size_t	len;

	len = ft_stacklen(*a);
	i = 0;
	while (i < len && sorted_check(ft_stackfirst(*a)) > 0)
	{
		j = 0;
		while (j++ < len - 1)
		{
			if ((*a)->content > (*a)->next->content)
				sa(a);
			ra(a);
		}
		ra(a);
		i++;
	}
}
