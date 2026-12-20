/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:06:36 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 12:50:24 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_resize_number_array(int **numbers, int *capacity, int count, int i)
{
	int	array_size;
	int	*new_numbers;

	array_size = 64;
	array_size = array_size * (*capacity);
	if (array_size <= count)
	{
		(*capacity)++;
		new_numbers = malloc(sizeof(int) * ((*capacity) * array_size));
		if (new_numbers == NULL)
			return (0);
		count = 0;
		while (1)
		{
			new_numbers[i++] = (*numbers)[count++];
			if (array_size <= count)
			{
				free(*numbers);
				*numbers = new_numbers;
				return (1);
			}
		}
	}
	return (1);
}

int	ft_check_input_end(int st[], char ***args)
{
	if (**args == NULL)
		return (1);
	if (st[0] != -1 && st[1] != -1 && st[4] == 0)
	{
		if ((st[0] == 0 && st[1] == 1) || (st[0] == 1 && st[1] == 0)
			|| ((st[0] + 1) == st[1] || (st[1] + 1) == st[0]))
			(*args)++;
		(*args)++;
		st[4] = 1;
	}
	else if ((st[0] != -1 || st[1] != -1) && st[4] == 0)
	{
		(*args)++;
		st[4] = 1;
	}
	if (st[0] == 0 || st[1] == 0)
		st[5] = 1;
	if ((st[0] == 0 && st[1] == 1) || (st[0] == 1 && st[1] == 0))
		st[0] = -1;
	if ((st[1] == 0 && st[0] == -1) || (st[0] == -1 && st[1] == 1))
		st[1] = -1;
	if (st[2] == -1)
		return (-1);
	else
		return (0);
}

int	ft_parse_numbers(char **args, int *number_count,
		int **numbers, int st[])
{
	int	i;
	int	count;
	int	cap;

	*numbers = malloc(sizeof(int) * 64);
	if (numbers == NULL)
		return (0);
	count = 0;
	cap = 1;
	while (1)
	{
		if (*args == NULL || ((ft_strcmp(*args, "--bench"))
				&& st[1] != 0) || ft_skip_strategy_flag(&args, st))
			return (1);
		if (**args == '\0')
			args++;
		if (ft_parse_number(args, &i, st) == 1)
		{
			*number_count += 1;
			(*numbers)[count++] = i;
			st[3] = ft_resize_number_array(numbers, &cap, count, 0);
		}
		else if (ft_check_input_end(st, &args) == 0 || st[3] == 0)
			return (0);
	}
}

int	ft_check_duplicates(int *numbers, int *count)
{
	int	i;
	int	next_index;

	i = 0;
	while (i < *count)
	{
		next_index = i + 1;
		while (next_index < *count)
		{
			if (numbers[i] == numbers[next_index])
				return (0);
			next_index++;
		}
		i++;
	}
	return (1);
}

int	ft_validate_input(char **args, int **numbers,
		int *number_count, t_arg_info **arg_info)
{
	int	array_size;
	int	count;
	int	parse_state[6];

	*number_count = 0;
	array_size = -1;
	count = -1;
	if (ft_check_arguments(args) == 1)
		return (0);
	if (ft_parse_strategy_bench(args, &count, &array_size, arg_info) == 0
		&& ft_parse_bench_strategy(args, &count, &array_size, arg_info) == 0)
		if (ft_parse_flags(args, &count, &array_size, arg_info) == 0)
			return (0);
	parse_state[0] = array_size;
	parse_state[1] = count;
	parse_state[3] = 1;
	parse_state[4] = 0;
	parse_state[5] = 0;
	if (ft_parse_numbers(args, number_count, numbers, parse_state) == 0)
		return (0);
	if (ft_check_duplicates(*numbers, number_count) == 0)
		return (0);
	return (1);
}
