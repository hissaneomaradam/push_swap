/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stratx.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:09:08 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/11 03:17:48 by ohissane         ###   ########.fr       */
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

// void	ft_free_free(t_arg_info **ops, t_stack **ii, int **l)
// {
// 	t_stack	*i;
//
// 	if (l != NULL && *l != NULL)
// 		free (*l);
// 	if (*ops != NULL)
// 	{
// 		if ((*ops)->arg_arr != NULL)
// 			free((*ops)->arg_arr);
// 		if ((*ops)->selector != NULL)
// 			free((*ops)->selector);
// 		free(*ops);
// 	}
// 	if ((*ii))
// 	{
// 		if ((*ii)->prev)
// 			(*ii)->prev->next = NULL;
// 		while (*ii != NULL)
// 		{
// 			i = (*ii)->next;
// 			free(*ii);
// 			*ii = i;
// 		}
// 	}
// }

void	ft_free_free(t_arg_info **ops, t_stack **ii, int **l)
{
	t_stack	*i;
	int		count;

	if (l && *l)
		free(*l);
	count = 0;
	if (ops && *ops)
		count = (*ops)->size;
	while (ii && *ii && count > 0)
	{
		i = (*ii)->next;
		free(*ii);
		*ii = i;
		count--;
	}
	if (ii)
		*ii = NULL;
	if (ops && *ops)
	{
		free((*ops)->arg_arr);
		free((*ops)->selector);
		free(*ops);
		*ops = NULL;
	}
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
