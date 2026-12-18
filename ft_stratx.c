/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stratx.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:49:05 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 12:49:05 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exit_err(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

static void	exit_succ(void)
{
	exit(0);
}

double	ft_disorder_ratio(t_arg_info **ops)
{
	int	i;
	int	j;
	int	total_pairs;
	int	mistakes;

	i = 0;
	total_pairs = 0;
	mistakes = 0;
	while (i < (*ops)->size)
	{
		j = i + 1;
		while (j < (*ops)->size)
		{
			total_pairs++;
			if ((*ops)->arg_arr[i] > (*ops)->arg_arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	if (total_pairs == 0)
		total_pairs = 1;
	return (((double)mistakes) / ((double)total_pairs));
}

int	ft_stratx(char **av, t_arg_info **ops, t_stack **ii, t_stack **tailp)
{
	int	*j;
	int	l;

	l = 0;
	(*ops)->selector = NULL;
	(*ops)->arg_arr = NULL;
	j = NULL;
	if (ft_check(av, &j, &l, ops) == 0)
	{
		ft_free_free(ops, ii, &j);
		exit_err();
	}
	else
	{
		(*ops)->arg_arr = j;
		(*ops)->size = l;
		(*ops)->disorder_ratio = ft_disorder_ratio(ops);
		if ((*ops)->disorder_ratio == 0 && (*ops)->bench == 1)
			ft_bencha(ops);
		if ((*ops)->disorder_ratio == 0)
			exit_succ();
	}
	if (ft_ranklist(ops, ii, tailp) == 0)
		exit_succ();
	return (1);
}
