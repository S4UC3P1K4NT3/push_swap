/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 10:56:43 by username          #+#    #+#             */
/*   Updated: 2026/12/02 11:42:25 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	compare_int(const void *left, const void *right)
{
	int	a;
	int	b;

	a = *(const int *)left;
	b = *(const int *)right;
	return ((a > b) - (a < b));
}

static size_t	rank_value(int *values, size_t len, int value)
{
	size_t	low;
	size_t	high;
	size_t	mid;

	low = 0;
	high = len;
	while (low < high)
	{
		mid = low + (high - low) / 2;
		if (values[mid] < value)
			low = mid + 1;
		else
			high = mid;
	}
	return (low);
}

static int	normalize(t_stack *a, size_t len)
{
	t_stack	*node;
	int		*values;
	size_t	i;

	values = malloc(sizeof(int) * len);
	if (!values)
		return (0);
	node = ft_stackfirst(a);
	i = 0;
	while (node)
	{
		values[i++] = node->content;
		node = node->next;
	}
	qsort(values, len, sizeof(*values), compare_int);
	node = ft_stackfirst(a);
	while (node)
	{
		node->content = (int)rank_value(values, len, node->content);
		node = node->next;
	}
	return (free(values), 1);
}

static void	radix_pass(t_stack **a, t_stack **b, t_radix *radix)
{
	size_t	i;

	i = 0;
	while (i++ < radix->len)
	{
		if (((ft_stackfirst(*a)->content >> radix->bit) & 1) == 0)
			pb(b, a, radix->bench);
		else
			ra(a, radix->bench);
	}
	while (*b)
		pa(a, b, radix->bench);
}

void	radix_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;
	int		bit;
	int		bits;

	if (!a || !b || ft_stacklen(*a) < 2)
		return ;
	len = ft_stacklen(*a);
	if (!normalize(*a, len))
		return ;
	len--;
	bits = 0;
	while (len > 0)
	{
		bits++;
		len >>= 1;
	}
	len = ft_stacklen(*a);
	bit = 0;
	while (bit < bits)
		radix_pass(a, b, &(t_radix){len, bit++, bench});
}
