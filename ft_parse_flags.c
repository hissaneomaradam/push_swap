/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_flags.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:18:32 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 12:18:32 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_check_flag_position(char **args, int *bench_index, int *strategy_index)
{
	if (*bench_index == -1 && *strategy_index == -1)
		return (1);
	if (*bench_index == -1 || *strategy_index != -1)
	{
		if (*strategy_index == 0)
			return (1);
		if (args[*strategy_index + 1] == NULL)
			return (1);
		else
			return (0);
	}
	return (1);
}

int	ft_check_flag_end(char **args, int *bench_index, int *strategy_index)
{
	if ((*bench_index == -1 || *strategy_index != -1)
		&& args[*strategy_index + 1] == NULL)
	{
		if (args[*strategy_index + 1] == NULL)
			return (1);
		else
			return (0);
	}
	if ((*strategy_index == -1 || *bench_index != -1)
		&& args[*bench_index + 1] == NULL)
	{
		if (args[*bench_index + 1] == NULL)
			return (1);
		else
			return (0);
	}
	return (0);
}

static int	ft_flagcheck(char **args, int *bench_index, int *strategy_index)
{
	if (*bench_index != -1)
	{
		if (*strategy_index == 0 || *bench_index == 0)
		{
			if (*bench_index + 1 == *strategy_index
				|| *strategy_index + 1 == *bench_index)
				return (1);
			else
				return (ft_check_flag_end(args, bench_index, strategy_index));
		}
		if (args[*strategy_index + 1] == NULL || args[*bench_index + 1] == NULL)
		{
			if (*bench_index + 1 == *strategy_index
				|| *strategy_index + 1 == *bench_index)
				return (1);
			else
				return (ft_check_flag_end(args, bench_index, strategy_index));
		}
		else
			return (0);
	}
	else
		return (ft_check_flag_position(args, bench_index, strategy_index));
	return (1);
}

int	ft_set_flags(char **args, int *bench_index,
		int *strategy_index, t_arg_info **arg_info)
{
	int		arg_index;
	char	*default_selector;

	arg_index = -1;
	default_selector = "--adaptive";
	if (*strategy_index != -1)
	{
		(*arg_info)->selector = malloc(11);
		while (args[*strategy_index][++arg_index])
			(*arg_info)->selector[arg_index] = args[*strategy_index][arg_index];
		(*arg_info)->selector[arg_index] = '\0';
	}
	else
	{
		(*arg_info)->selector = malloc(12);
		while (default_selector[++arg_index])
			(*arg_info)->selector[arg_index] = default_selector[arg_index];
		(*arg_info)->selector[arg_index] = '\0';
	}
	if (*bench_index != -1)
		(*arg_info)->bench = 1;
	else
		(*arg_info)->bench = 0;
	return (1);
}

int	ft_parse_flags(char **av, int *bench_index,
		int *strategy_index, t_arg_info **arg_info)
{
	int	strategy_count;
	int	bench_count;
	int	i;

	bench_count = 0;
	strategy_count = 0;
	i = -1;
	while (av[++i] != NULL)
	{
		if (ft_strcmp(av[i], "--simple") || ft_strcmp(av[i], "--medium")
			|| ft_strcmp(av[i], "--complex") || ft_strcmp(av[i], "--adaptive"))
		{
			strategy_count++;
			*strategy_index = i;
		}
		if (ft_strcmp(av[i], "--bench"))
			bench_count++;
		if (ft_strcmp(av[i], "--bench"))
			*bench_index = i;
	}
	if (strategy_count >= 2 || bench_count >= 2)
		return (0);
	if (ft_flagcheck(av, bench_index, strategy_index) == 1)
		return (ft_set_flags(av, bench_index, strategy_index, arg_info));
	return (0);
}
