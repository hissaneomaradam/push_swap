/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countingthenumberofdigits.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:06:36 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 12:50:24 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_checkcountmalloc(int **j, int *a, int g, int i)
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

int	is_stack_sortedckck(int p[], char ***av)
{
	if (**av == NULL)
		return (1);
	if (p[0] != -1 && p[1] != -1 && p[4] == 0)
	{
		if ((p[0] == 0 && p[1] == 1) || (p[0] == 1 && p[1] == 0)
			|| ((p[0] + 1) == p[1] || (p[1] + 1) == p[0]))
			(*av)++;
		(*av)++;
		p[4] = 1;
	}
	else if ((p[0] != -1 || p[1] != -1) && p[4] == 0)
	{
		(*av)++;
		p[4] = 1;
	}
	if (p[0] == 0 || p[1] == 0)
		p[5] = 1;
	if ((p[0] == 0 && p[1] == 1) || (p[0] == 1 && p[1] == 0))
		p[0] = -1;
	if ((p[1] == 0 && p[0] == -1) || (p[0] == -1 && p[1] == 1))
		p[1] = -1;
	if (p[2] == -1)
		return (-1);
	else
		return (0);
}

int	ft_countingthenumberofdigits(char **av, int *l, int **j, int p[])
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
		if (*av == NULL || ((ft_strcmp(*av, "--bench"))
				&& p[1] != 0) || ft_tfgf(&av, p))
			return (1);
		if (**av == '\0')
			av++;
		if (ft_atoix(av, &i, p) == 1)
		{
			*l += 1;
			(*j)[g++] = i;
			p[3] = ft_checkcountmalloc(j, &a, g, 0);
		}
		else if (is_stack_sortedckck(p, &av) == 0 || p[3] == 0)
			return (0);
	}
}

int	ft_okko(int *j, int *g)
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

int	ft_check(char **av, int **j, int *l, t_arg_info **opj)
{
	int	d;
	int	g;
	int	p[6];

	*l = 0;
	d = -1;
	g = -1;
	if (ft_chekine(av) == 1)
		return (0);
	if (ft_flagsplit(av, &g, &d, opj) == 0
		&& ft_flagsplitx(av, &g, &d, opj) == 0)
		if (ft_flag(av, &g, &d, opj) == 0)
			return (0);
	p[0] = d;
	p[1] = g;
	p[3] = 1;
	p[4] = 0;
	p[5] = 0;
	if (ft_countingthenumberofdigits(av, l, j, p) == 0)
		return (0);
	if (ft_okko(*j, l) == 0)
		return (0);
	return (1);
}
