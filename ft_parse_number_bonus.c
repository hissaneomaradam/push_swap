/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_number_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 10:56:03 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/10/19 19:21:43 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_check_int_limit(long d, int sign, char **str)
{
	if (sign != -1 && (d > (2147483647 - (**str - '0')) / 10))
		return (0);
	if (sign == -1 && (d > (2147483648 - (**str - '0')) / 10))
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

int	ft_atoi(char **str, int *a, long d, int state[])
{
	int	sign;

	sign = 1;
	while (**str == ' ' || (**str >= 9 && **str <= 13))
		(*str)++;
	if (**str == '\0')
		return (ft_atoi_empty(state, NULL, 1));
	if (ft_atoi_empty(NULL, str, 0) && (**str == '+' || **str == '-'))
	{
		if (**str == '-')
			sign = sign * -1;
		(*str)++;
	}
	while (**str >= '0' && **str <= '9')
	{
		if (ft_check_int_limit(d, sign, str) == 0)
			return (0);
		d = d * 10 + (**str - '0');
		(*str)++;
	}
	if (**str != '\0' && **str != ' ' && ft_is_invalid_char(**str))
		return (0);
	*a = (int)(d * sign);
	return (1);
}

int	ft_parse_number(char **str, int *a, int state[])
{
	if (*str == NULL || **str == '.')
		return (0);
	state[2] = 0;
	return (ft_atoi(str, a, 0, state));
	return (0);
}
