/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+    */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:00:00 by jeguiber          #+#    #+#             */
/*   Updated: 2026/12/04 15:40:04 by gtomasin         ###   ########.fr       */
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

int	bucket_normalize(t_stack *a, size_t len)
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

size_t	bucket_find_chunk(t_stack *a, size_t min, size_t max)
{
	size_t	pos;

	pos = 0;
	a = ft_stackfirst(a);
	while (a && ((size_t)a->content < min || (size_t)a->content > max))
	{
		a = a->next;
		pos++;
	}
	return (pos);
}
