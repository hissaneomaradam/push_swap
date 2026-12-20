/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_args_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:06:36 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 12:50:24 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_resize_number_array(int **j, int *a, int g, int i)
{
	int	d;
	int	*l;

	d = 64;
	d = d * (*a);
	if (d <= g)
	{
		(*a)++;
		l = malloc(sizeof(int) * ((*a) * d));
		if (l == NULL)
			return (0);
		g = 0;
		while (1)
		{
			l[i++] = (*j)[g++];
			if (d <= g)
			{
				free(*j);
				*j = l;
				return (1);
			}
		}
	}
	return (1);
}

int	ft_parse_numbers(char **av, int *l, int **j, int p[])
{
	int	i;
	int	g;
	int	a;

	*j = malloc(sizeof(int) * 64);
	if (j == NULL)
		return (0);
	g = 0;
	a = 1;
	while (1)
	{
		if (*av == NULL)
			return (1);
		if (**av == '\0')
			av++;
		if (ft_parse_number(av, &i, p) == 1)
		{
			*l += 1;
			(*j)[g++] = i;
			p[3] = ft_resize_number_array(j, &a, g, 0);
		}
		else if ((*av != NULL && p[2] != -1) || p[3] == 0)
			return (0);
	}
}

int	ft_check_duplicates(int *j, int *g)
{
	int	i;
	int	a;

	i = 0;
	while (i < *g)
	{
		a = i + 1;
		while (a < *g)
		{
			if (j[i] == j[a])
				return (0);
			a++;
		}
		i++;
	}
	return (1);
}

int	ft_check(char **av, int **j, int *l)
{
	int	d;
	int	g;
	int	p[6];

	*l = 0;
	d = -1;
	g = -1;
	p[0] = d;
	p[1] = g;
	p[3] = 1;
	p[4] = 0;
	p[5] = 0;
	if (ft_parse_numbers(av, l, j, p) == 0)
		return (0);
	if (ft_check_duplicates(*j, l) == 0)
		return (0);
	return (1);
}
