/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:24:12 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 15:25:15 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_flagcheckl(char **av, int *g, int *d)
{
	if (*g == -1 && *d == -1)
		return (1);
	if (*g == -1 || *d != -1)
	{
		if (*d == 0)
			return (1);
		if (av[*d + 1] == NULL)
			return (1);
		else
			return (0);
	}
	return (1);
}

int	ft_flagcheckll(char **av, int *g, int *d)
{
	if ((*g == -1 || *d != -1) && av[*d + 1] == NULL)
	{
		if (av[*d + 1] == NULL)
			return (1);
		else
			return (0);
	}
	if ((*d == -1 || *g != -1) && av[*g + 1] == NULL)
	{
		if (av[*g + 1] == NULL)
			return (1);
		else
			return (0);
	}
	return (0);
}

static int	ft_flagcheck(char **av, int *g, int *d)
{
	if (*g != -1)
	{
		if (*d == 0 || *g == 0)
		{
			if (*g + 1 == *d || *d + 1 == *g)
				return (1);
			else
				return (ft_flagcheckll(av, g, d));
		}
		if (av[*d + 1] == NULL || av[*g + 1] == NULL)
		{
			if (*g + 1 == *d || *d + 1 == *g)
				return (1);
			else
				return (ft_flagcheckll(av, g, d));
		}
		else
			return (0);
	}
	else
		return (ft_flagcheckl(av, g, d));
	return (1);
}

int	ft_flagch(char **av, int *g, int *d, t_arg_info **t)
{
	int		i;
	char	*p;

	i = -1;
	p = "--adaptive";
	if (*d != -1)
	{
		(*t)->selector = malloc(10);
		while (av[*d][++i])
			(*t)->selector[i] = av[*d][i];
		(*t)->selector[i] = '\0';
	}
	else
	{
		(*t)->selector = malloc(10);
		while (p[++i])
			(*t)->selector[i] = p[i];
		(*t)->selector[i] = '\0';
	}
	if (*g != -1)
		(*t)->bench = 1;
	else
		(*t)->bench = 0;
	return (1);
}

int	ft_flag(char **av, int *g, int *d, t_arg_info **t)
{
	int	j;
	int	f;
	int	i;

	f = 0;
	j = 0;
	i = -1;
	while (av[++i] != NULL)
	{
		if (ft_strcmp(av[i], "--simple") || ft_strcmp(av[i], "--medium")
			|| ft_strcmp(av[i], "--complex") || ft_strcmp(av[i], "--adaptive"))
		{
			j++;
			*d = i;
		}
		if (ft_strcmp(av[i], "--bench"))
			f++;
		if (ft_strcmp(av[i], "--bench"))
			*g = i;
	}
	if (j >= 2 || f >= 2)
		return (0);
	if (ft_flagcheck(av, g, d) == 1)
		return (ft_flagch(av, g, d, t));
	return (0);
}
