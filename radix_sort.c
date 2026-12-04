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

static int      sorted_check(t_stack *a)
{
        int     mistakes;

        mistakes = 0;
        while (a->next)
        {
                if (a->content > a->next->content)
                        mistakes += 1;
                a = a->next;
        }
        return (mistakes);
}

static int      bnrylen(int max_rank)
{
        int     i;

        i = 0;
        while (max_rank)
        {
                i++;
                max_rank /= 2;
        }
        return (i);
}

static int      ranknmb(t_stack *a, t_stack *b, int value)
{
        int     i;

        i = 0;
        a = ft_stackfirst(a);
        while (a)
        {
                if (a->content < value)
                        i++;
                a = a->next;
        }
        b = ft_stackfirst(b);
        while (b)
        {
                if (b->content < value)
                        i++;
                b = b->next;
        }
        return (i);
}

static void     radix_uno(t_stack **a, t_stack **b, t_radix *radix)
{
        size_t  i;
        int             j;

        i = 0;
        while (i++ < radix->len)
        {
                j = ranknmb(*a, *b, ft_stackfirst(*a)->content);
                if (((j >> radix->bit) & 1) == 0)
                        pb(b, a, radix->bench);
                else
                        ra(a, radix->bench);
        }
        while (*b)
                pa(a, b, radix->bench);
}

void    radix_sort(t_stack **a, t_stack **b, t_bench *bench)
{
        size_t  len;
        int             i;
        int             j;

        if (!a || !b)
                return ;
        len = ft_stacklen(*a);
        if (len < 2)
                return ;
        i = bnrylen((int) len - 1);
        j = 0;
        while (j < i && sorted_check(*a) > 0)
                radix_uno(a, b, &(t_radix){len, j++, bench});
}
