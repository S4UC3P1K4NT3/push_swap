/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:53:54 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/04 15:40:38 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_isspace(char c)
{
	return (c == 32 || (c <= 13 && c >= 9));
}

static void	freetab(char **tab)
{
	int	i;

	i = 0;
	while (*tab && tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static int	addnmb(char *word, t_stack **a_stack, int *strategy, int *b_on)
{
	int	check;

	if (is_flag(word, "--bench"))
	{
		if (*b_on)
			return (-1);
		*b_on = 1;
		return (0);
	}
	check = check4flags(word);
	if (check > 0 && *strategy == 5)
		*strategy = check;
	else if (check == 0 && dupecheck(word, *a_stack) == 0)
		ft_stackadd_back(a_stack, ft_atoi(word));
	else
		return (-1);
	return (0);
}

int	parsearg(char *arg, t_stack **a, int *strategy, int *bench_on)
{
	char	**tab;
	int		j;
	int		error;
	int		i;

	i = 0;
	j = 0;
	error = 0;
	while (arg[i] && (ft_isspace(arg[i])))
		i++;
	tab = ft_split(arg);
	if (!tab || !tab[0])
		return (freetab(tab), -1);
	while (tab[j] && error == 0)
		error = addnmb(tab[j++], a, strategy, bench_on);
	return (freetab(tab), error);
}
