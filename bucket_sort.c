/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+    */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:48:03 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/04 15:40:04 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_a(t_stack **a, t_bench *bench, size_t pos, size_t len)
{
	if (pos <= len / 2)
	{
		while (pos-- > 0)
			ra(a, bench);
	}
	else
	{
		pos = len - pos;
		while (pos-- > 0)
			rra(a, bench);
	}
}

static void	push_chunk(t_stack **a, t_stack **b, t_bench *bench,
				t_chunk_plan *plan)
{
	size_t	len;
	size_t	pos;

	len = ft_stacklen(*a);
	while (len > 0)
	{
		pos = bucket_find_chunk(*a, plan->min, plan->max);
		if (pos == len)
			break ;
		rotate_a(a, bench, pos, len);
		pb(b, a, bench);
		if ((size_t)ft_stackfirst(*b)->content
			< plan->min + plan->size / 2)
			rb(b, bench);
		len--;
	}
}

static void	push_chunks(t_stack **a, t_stack **b, t_bench *bench, size_t len)
{
	t_chunk_plan	plan;

	plan.size = len / 16;
	if (plan.size < 1)
		plan.size = 1;
	plan.count = (len + plan.size - 1) / plan.size;
	plan.current = 0;
	while (plan.current < plan.count)
	{
		plan.min = plan.current * plan.size;
		plan.max = plan.min + plan.size - 1;
		if (plan.max >= len)
			plan.max = len - 1;
		push_chunk(a, b, bench, &plan);
		plan.current++;
	}
}

void	bucket_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;

	if (!a || !b || ft_stacklen(*a) < 2)
		return ;
	len = ft_stacklen(*a);
	if (!bucket_normalize(*a, len))
		return ;
	push_chunks(a, b, bench, len);
	bucket_pull_back(a, b, bench);
}
