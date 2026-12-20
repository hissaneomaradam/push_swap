/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_number_validation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:20:45 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/03 16:23:25 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_check_int_limit(long d, int sign, char **str)
{
	if (sign != -1 && (d > (2147483647 - (**str - '0')) / 10))
		return (0);
	if (sign == -1 && (d > (2147483648 - (**str - '0')) / 10))
		return (0);
	return (1);
}

int	ft_is_valid_number(char **str, long d)
{
	int	sign;
	int	i;

	sign = 1;
	i = 0;
	while (str[0][i] == ' ' || (str[0][i] >= 9
		&& str[0][i] <= 13))
		i++;
	if (str[0][i] == '+' || str[0][i] == '-')
	{
		if (str[0][i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[0][i] >= '0' && str[0][i] <= '9')
	{
		if (ft_check_int_limit(d, sign, str) == 0)
			return (0);
		d = d * 10 + (str[0][i] - '0');
		i++;
	}
	if (str[0][i] != '\0' && str[0][i] != ' '
		&& ft_is_invalid_char(str[0][i]))
		return (0);
	return (1);
}
