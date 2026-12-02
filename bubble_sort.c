/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 00:34:18 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/02 19:17:46 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check(t_stack **a, size_t len, t_bench *bench)
{
	size_t	j;
	int		i;

	j = 0;
	i = 0;
	while (j++ < len - 1)
	{
		if ((*a)->content > (*a)->next->content)
		{
			sa(a, bench);
			i = 1;
		}
		ra(a, bench);
	}
	ra(a, bench);
	return (i);
}

void	bubble_sort(t_stack **a, t_bench *bench)
{
	size_t	i;
	size_t	len;

	len = ft_stacklen(*a);
	i = 0;
	while (i < len && check(a, len, bench))
		i++;
}
