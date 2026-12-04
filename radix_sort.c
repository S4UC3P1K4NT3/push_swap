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

static void	insertion_sort(int *values, size_t len)
{
	size_t	i;
	size_t	j;
	int		value;

	i = 1;
	while (i < len)
	{
		value = values[i];
		j = i;
		while (j > 0 && values[j - 1] > value)
		{
			values[j] = values[j - 1];
			j--;
		}
		values[j] = value;
		i++;
	}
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
	insertion_sort(values, len);
	node = ft_stackfirst(a);
	while (node)
	{
		i = 0;
		while (values[i] != node->content)
			i++;
		node->content = (int)i;
		node = node->next;
	}
	return (free(values), 1);
}

static int	bit_count(size_t len)
{
	int	bits;

	bits = 0;
	while (len > 0)
	{
		bits++;
		len >>= 1;
	}
	return (bits);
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
	bits = bit_count(len - 1);
	bit = 0;
	while (bit < bits)
		radix_pass(a, b, &(t_radix){len, bit++, bench});
}
