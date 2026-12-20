/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_flag_pairs.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:15:13 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 17:15:19 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_flagcheck(char **args,
		int *strategy_index, t_arg_info **arg_info)
{
	char	**flag_parts;

	if (*strategy_index != -1)
	{
		flag_parts = ft_split(args[*strategy_index], ' ');
		(*arg_info)->selector = flag_parts[0];
		free(flag_parts[1]);
		free(flag_parts);
	}
	else
		(*arg_info)->selector = NULL;
	if (*strategy_index != -1)
		(*arg_info)->bench = 1;
	else
		(*arg_info)->bench = 0;
	if (args[*strategy_index + 1] == NULL)
		return (1);
	else if (*strategy_index == 0)
		return (1);
	else
		return (0);
}

int	ft_set_combined_flags(char **args,
		int *strategy_index, t_arg_info **arg_info)
{
	char	**flag_parts;

	if (*strategy_index != -1)
	{
		flag_parts = ft_split(args[*strategy_index], ' ');
		(*arg_info)->selector = flag_parts[1];
		free(flag_parts[0]);
		free(flag_parts);
	}
	else
		(*arg_info)->selector = NULL;
	if (*strategy_index != -1)
		(*arg_info)->bench = 1;
	else
		(*arg_info)->bench = 0;
	if (args[*strategy_index + 1] == NULL)
		return (1);
	else if (*strategy_index == 0)
		return (1);
	else
		return (0);
}

int	ft_parse_strategy_bench(char **args, int *bench_index,
		int *strategy_index, t_arg_info **arg_info)
{
	int	pair_count;
	int	flag_count;
	int	arg_index;

	flag_count = 0;
	pair_count = 0;
	arg_index = 0;
	while (args[arg_index] != NULL)
	{
		if (ft_strcmp(args[arg_index], "--simple --bench")
			|| ft_strcmp(args[arg_index], "--medium --bench")
			|| ft_strcmp(args[arg_index], "--complex --bench")
			|| ft_strcmp(args[arg_index], "--adaptive --bench"))
		{
			pair_count++;
			*strategy_index = arg_index;
			*bench_index = -1;
		}
		arg_index++;
	}
	if (pair_count >= 2 || flag_count >= 2)
		return (0);
	if (ft_flagcheck(args, strategy_index, arg_info) == 1 && (pair_count == 1))
		return (1);
	return (0);
}

int	ft_parse_bench_strategy(char **av, int *bench_index,
		int *strategy, t_arg_info **info)
{
	int	pairs;
	int	flag_count;
	int	arg_index;

	flag_count = 0;
	pairs = 0;
	arg_index = 0;
	while (av[arg_index] != NULL)
	{
		if (ft_strcmp(av[arg_index], "--bench --simple")
			|| ft_strcmp(av[arg_index], "--bench --medium")
			|| ft_strcmp(av[arg_index], "--bench --complex")
			|| ft_strcmp(av[arg_index], "--bench --adaptive"))
		{
			pairs++;
			*strategy = arg_index;
			*bench_index = -1;
		}
		arg_index++;
	}
	if (pairs >= 2 || flag_count >= 2)
		return (0);
	if (ft_set_combined_flags(av, strategy, info) == 1 && (pairs == 1))
		return (1);
	return (0);
}
