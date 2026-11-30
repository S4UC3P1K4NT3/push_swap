/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeguiber <jeguiber@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 10:56:43 by gtomasin          #+#    #+#             */
/*   Updated: 2026/11/30 05:05:29 by jeguiber         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	bnrylen(int max_rank)
{
	int	i;

	i = 0;
	while (max_rank)
	{
		i++;
		max_rank /= 2;
	}
	return (i);
}

static int	ranknmb(t_stack *a, int value)
{
	int	i;

	i = 0;
	a = ft_stackfirst(a);
	while (a)
	{
		if (a->content < value)
			i++;
		a = a->next;
	}
	return (i);
}

static char	*itob(int nmb, int bits)
{
	char	*res;
	int		i;

	res = malloc((bits + 1) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (i < bits)
	{
		res[i] = nmb % 2 + '0';
		nmb /= 2;
		i++;
	}
	res[i] = '\0';
	return (res);
}

void	radix_sort(t_stack **a, t_stack **b)
{
	size_t	len;
	size_t	i;
	int		bits;
	int		j;
	char	*bi;

	if (!a || !b)
		return ;
	len = ft_stacklen(*a);
	if (len < 2)
		return ;
	bits = bnrylen((int) len - 1);
	j = 0;
	while (j < bits)
	{
		i = 0;
		while (i++ < len)
		{
			bi = itob(ranknmb(*a, ft_stackfirst(*a)->content), bits);
			if (!bi)
				return ;
			if (bi[j] == '0')
				pb(b, a);
			else
				ra(a);
			free(bi);
		}
		while (*b)
			pa(a, b);
		j++;
	}
}
