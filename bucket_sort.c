/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:48:03 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/04 17:48:41 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	maxp(t_stack *b)
{
	t_stack	*tmp;
	size_t	pos;
	size_t	maxp;
	int		max;

	tmp = ft_stackfirst(b);
	max = tmp->content;
	maxp = 0;
	pos = 0;
	while (tmp)
	{
		if (tmp->content > max)
		{
			max = tmp->content;
			maxp = pos;
		}
		tmp = tmp->next;
		pos++;
	}
	return (maxp);
}

static void	smol_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;
	size_t	pos;
	size_t	i;
	size_t	j;
	size_t	current_len;

	len = ft_stacklen(*b);
	i = 0;
	while (i < len)
	{
		current_len = ft_stacklen(*b);
		pos = maxp(*b);
		j = 0;
		if (pos > current_len / 2)
		{
			while (j++ < current_len - pos)
				rrb(b, bench);
		}
		else
			while (j++ < pos)
			rb(b, bench);
		pa(a, b, bench);
		i++;
	}
}

static void move_bucket(t_stack * *a, t_stack * *b,
	t_bucket	*bucket, t_bench *bench)
{
	size_t	j;
	size_t	len;
	size_t	blen;

	len = ft_stacklen(*a);
	blen = ft_stacklen(*b);
	j = 0;
	while (j++ < len)
	{
		if (ft_stackfirst(*a)->content >= bucket->min
				&& ft_stackfirst(*a)->content <= bucket->max)
		{
			pb(b, a, bench);
			blen++;
			if (ft_stackfirst(*b)->content
					< bucket->min + (bucket->max - bucket->min) / 2)
			rb(b, bench);
		}
		else if (blen > 1)
			rr(a, b, bench);
		else
			ra(a, bench);
	}
}

static void	dis(t_stack **a, t_stack **b, t_bucket *bucket, t_bench *bench)
{
	long	i;
	long	step;
	long	start;
	long	high;
	long	nb;

	nb = 1;
	while (nb * nb < (long) ft_stacklen(*a))
		nb++;
	step = (bucket->max - bucket->min + nb - 1) / nb;
	start = bucket->min;
	high = bucket->max;
	i = 0;
	while (i < nb)
	{
		bucket->min = start + i * step;
		bucket->max = bucket->min + step - 1;
		if (i + 1 == nb)
			bucket->max = high;
		move_bucket(a, b, bucket, bench);
		i++;
	}
	smol_sort(a, b, bench);
}

void	bucket_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_bucket	bucket;
	t_stack		*tmp;

	if (!a || !b || ft_stacklen(*a) < 2)
		return ;
	tmp = ft_stackfirst(*a);
	bucket.min = tmp->content;
	bucket.max = tmp->content;
	while (tmp)
	{
		if (tmp->content < bucket.min)
			bucket.min = tmp->content;
		if (tmp->content > bucket.max)
			bucket.max = tmp->content;
		tmp = tmp->next;
	}
	dis(a, b, &bucket, bench);
}
