/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:48:03 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/08 09:54:48 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	maxp(t_stack *b)
{
	t_stack	*tmp;
	size_t	pos;
	size_t	max_pos;
	int		max;

	tmp = ft_stackfirst(b);
	pos = 0;
	max_pos = 0;
	max = tmp->content;
	while (tmp)
	{
		if (tmp->content > max)
		{
			max = tmp->content;
			max_pos = pos;
		}
		tmp = tmp->next;
		pos++;
	}
	return (max_pos);
}

static void	smol_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;
	size_t	pos;

	while (*b)
	{
		len = ft_stacklen(*b);
		pos = maxp(*b);
		if (pos > len / 2)
		{
			pos = len - pos;
			while (pos--)
				rrb(b, bench);
		}
		else
			while (pos--)
			rb(b, bench);
		pa(a, b, bench);
	}
}

static void move_bucket(t_stack * *a, t_stack * *b, t_bucket * bucket,
	t_bench	*bench)
{
	size_t	len;
	size_t	i;

	len = ft_stacklen(*a);
	i = 0;
	while (i++ < len)
	{
		if (ft_stackfirst(*a)->content <= bucket->max)
		{
			pb(b, a, bench);
			if (ft_stackfirst(*b)->content < bucket->min)
				rb(b, bench);
		}
		else
			ra(a, bench);
	}
}

static long	bucket_limit(t_stack *a, size_t target)
{
	t_stack	*tmp;
	size_t	count;
	long	low;
	long	high;
	long	mid;

	low = -2147483648;
	high = 2147483647;
	while (low < high)
	{
		mid = low + (high - low) / 2;
		count = 0;
		tmp = ft_stackfirst(a);
		while (tmp)
		{
			count += (tmp->content <= mid);
			tmp = tmp->next;
		}
		if (count < target)
			low = mid + 1;
		else
			high = mid;
	}
	return (low);
}

void	bucket_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_bucket	bucket;
	size_t		nb;
	size_t		i;
	size_t		len;
	size_t		remaining;
	size_t		target;

	if (!a || !b || ft_stacklen(*a) < 2)
		return ;
	nb = 1;
	len = ft_stacklen(*a);
	while (nb * nb < len)
		nb++;
	i = 0;
	while (i < nb)
	{
		remaining = ft_stacklen(*a);
		target = (remaining + nb - i - 1) / (nb - i);
		bucket.min = bucket_limit(*a, (target + 1) / 2);
		bucket.max = bucket_limit(*a, target);
		move_bucket(a, b, &bucket, bench);
		i++;
	}
	smol_sort(a, b, bench);
}
