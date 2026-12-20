/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_input.c                                         :+:      :+:    :+:   */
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

double	ft_calculate_disorder(t_arg_info **ops)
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

int	ft_parse_input(char **av, t_arg_info **ops,
		t_stack **stack_head, t_stack **stack_tail)
{
	int	*j;
	int	l;

	l = 0;
	(*ops)->selector = NULL;
	(*ops)->arg_arr = NULL;
	j = NULL;
	if (ft_validate_input(av, &j, &l, ops) == 0)
	{
		ft_free_free(ops, stack_head, &j);
		exit_err();
	}
	else
	{
		(*ops)->arg_arr = j;
		(*ops)->size = l;
		(*ops)->disorder_ratio = ft_calculate_disorder(ops);
		if ((*ops)->disorder_ratio == 0 && (*ops)->bench == 1)
			ft_print_empty_bench(ops);
		if ((*ops)->disorder_ratio == 0)
			exit_succ();
	}
	if (ft_ranklist(ops, stack_head, stack_tail) == 0)
		exit_succ();
	return (1);
}
