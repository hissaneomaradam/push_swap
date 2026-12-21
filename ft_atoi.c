/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 10:56:03 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/10/19 19:21:43 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_check_number_end(int parse_state[], char c)
{
	if (c == '\0')
		parse_state[5] = parse_state[5] + 1;
	return (1);
}

static int	ft_check_int_limit(long number_value, int sign, char **str)
{
	if (sign != -1 && (number_value > (2147483647 - (**str - '0')) / 10))
		return (0);
	if (sign == -1 && (number_value > (2147483648 - (**str - '0')) / 10))
		return (0);
	return (1);
}

int	ft_atoi_empty(int *state, char **x, int i)
{
	if (i == 1)
		state[2] = -1;
	else
	{
		if (**x == '-')
		{
			(*x)++;
			if (!(**x >= '0' && **x <= '9'))
			{
				(*x)--;
				return (0);
			}
		}
		if (**x == '+')
		{
			(*x)++;
			if (!(**x >= '0' && **x <= '9'))
			{
				(*x)--;
				return (0);
			}
		}
		return (1);
	}
	return (0);
}

int	ft_atoi(char **str, int *number, int parse_state[], long number_value)
{
	int	sign;

	sign = 1;
	while (**str == ' ' || (**str >= 9 && **str <= 13))
		(*str)++;
	if (**str == '\0')
		return (ft_atoi_empty(parse_state, NULL, 1));
	if (ft_atoi_empty(NULL, str, 0) && (**str == '+' || **str == '-'))
	{
		if (**str == '-')
			sign = sign * -1;
		(*str)++;
	}
	while (**str >= '0' && **str <= '9')
	{
		if (ft_check_int_limit(number_value, sign, str) == 0)
			return (0);
		number_value = number_value * 10 + (**str - '0');
		(*str)++;
	}
	if (ft_check_number_end(parse_state, **str) && **str != '\0' && **str != ' '
		&& ft_is_invalid_char(**str))
		return (0);
	*number = (int)(number_value * sign);
	return (1);
}

int	ft_parse_number(char **str, int *number, int parse_state[])
{
	if (*str == NULL || **str == '.')
		return (0);
	parse_state[2] = 0;
	if (parse_state[0] == -1 && parse_state[1] == -1)
	{
		return (ft_atoi(str, number, parse_state, 0));
	}
	if (parse_state[0] != -1 && parse_state[1] == -1)
	{
		if (parse_state[0] != parse_state[5])
			return (ft_atoi(str, number, parse_state, 0));
	}
	if (parse_state[0] == -1 && parse_state[1] != -1)
	{
		if (parse_state[1] != parse_state[5])
			return (ft_atoi(str, number, parse_state, 0));
	}
	if (parse_state[0] != -1 && parse_state[1] != -1)
	{
		if (parse_state[1] != parse_state[5]
			&& parse_state[0] != parse_state[5])
			return (ft_atoi(str, number, parse_state, 0));
	}
	parse_state[2] = -1;
	return (-1);
}
