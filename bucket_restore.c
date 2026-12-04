/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_restore.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+    */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:00:00 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/04 15:40:04 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	max_position(t_stack *b)
{
	t_stack	*node;
	size_t	pos;
	size_t	max_pos;
	int		max;

	node = ft_stackfirst(b);
	max = node->content;
	max_pos = 0;
	pos = 0;
	while (node)
	{
		if (node->content > max)
		{
			max = node->content;
			max_pos = pos;
		}
		node = node->next;
		pos++;
	}
	return (max_pos);
}

static void	rotate_b(t_stack **b, t_bench *bench, size_t pos, size_t len)
{
	if (pos <= len / 2)
	{
		while (pos-- > 0)
			rb(b, bench);
	}
	else
	{
		pos = len - pos;
		while (pos-- > 0)
			rrb(b, bench);
	}
}

void	bucket_pull_back(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;
	size_t	pos;

	while (*b)
	{
		len = ft_stacklen(*b);
		pos = max_position(*b);
		rotate_b(b, bench, pos, len);
		pa(a, b, bench);
	}
}
