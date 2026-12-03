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

int	ft_atoiff(char **ss, int p[])
{
	if ((*ss)[0] == '-' || (*ss)[0] == '+')
		if ((*ss)[1] >= '0' && (*ss)[1] <= '9')
			return (1);
	if ((*ss)[0] >= '0' && (*ss)[0] <= '9')
		return (1);
	p[3] = 0;
	return (0);
}

int	ft_atoirea(int p[], char c)
{
	if (c == '\0')
		p[5] = p[5] + 1;
	return (1);
}

static int	ft_atoicheck(long d, int sign, char **str)
{
	if (sign != -1 && (d > (2147483647 - (**str - '0')) / 10))
		return (0);
	if (sign == -1 && (d > (2147483648 - (**str - '0')) / 10))
		return (0);
	return (1);
}

int	ft_atoi(char **str, int *a, int p[], long d)
{
	int		sign;

	sign = 1;
	while (**str == ' ' || (**str >= 9 && **str <= 13))
		(*str)++;
	if (ft_atoiff(str, p) == 0)
		return (0);
	if (**str == '+' || **str == '-')
	{
		if (**str == '-')
			sign = sign * -1;
		(*str)++;
	}
	while (**str >= '0' && **str <= '9')
	{
		if (ft_atoicheck(d, sign, str) == 0)
			return (0);
		d = d * 10 + (**str - '0');
		(*str)++;
	}
	if (ft_atoirea(p, **str) && **str != '\0' && **str != ' '
		&& ft_isalpha(**str))
		return (0);
	*a = (int)(d * sign);
	return (1);
}

int	ft_atoix(char **str, int *a, int p[])
{
	if (*str == NULL)
		return (0);
	p[2] = 0;
	if (p[0] == -1 && p[1] == -1)
	{
		return (ft_atoi(str, a, p, 0));
	}
	if (p[0] != -1 && p[1] == -1)
	{
		if (p[0] != p[5])
			return (ft_atoi(str, a, p, 0));
	}
	if (p[0] == -1 && p[1] != -1)
	{
		if (p[1] != p[5])
			return (ft_atoi(str, a, p, 0));
	}
	if (p[0] != -1 && p[1] != -1)
	{
		if (p[1] != p[5] && p[0] != p[5])
			return (ft_atoi(str, a, p, 0));
	}
	p[2] = -1;
	return (-1);
}
