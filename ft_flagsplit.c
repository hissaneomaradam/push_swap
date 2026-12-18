/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flagsplit.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:15:13 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 17:15:19 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_flagcheck(char **av, int *d, t_arg_info **t)
{
	char	**p;

	if (*d != -1)
	{
		p = ft_split(av[*d], ' ');
		(*t)->selector = p[0];
		free(p[1]);
		free(p);
	}
	else
		(*t)->selector = NULL;
	if (*d != -1)
		(*t)->bench = 1;
	else
		(*t)->bench = 0;
	if (av[*d + 1] == NULL)
		return (1);
	else if (*d == 0)
		return (1);
	else
		return (0);
}

int	ft_flagcheckx(char **av, int *d, t_arg_info **t)
{
	char	**p;

	if (*d != -1)
	{
		p = ft_split(av[*d], ' ');
		(*t)->selector = p[1];
		free(p[0]);
		free(p);
	}
	else
		(*t)->selector = NULL;
	if (*d != -1)
		(*t)->bench = 1;
	else
		(*t)->bench = 0;
	if (av[*d + 1] == NULL)
		return (1);
	else if (*d == 0)
		return (1);
	else
		return (0);
}

int	ft_flagsplit(char **av, int *g, int *d, t_arg_info **t)
{
	int	j;
	int	f;
	int	i;

	f = 0;
	j = 0;
	i = 0;
	while (av[i] != NULL)
	{
		if (ft_strcmp(av[i], "--simple --bench")
			|| ft_strcmp(av[i], "--medium --bench")
			|| ft_strcmp(av[i], "--complex --bench")
			|| ft_strcmp(av[i], "--adaptive --bench"))
		{
			j++;
			*d = i;
			*g = -1;
		}
		i++;
	}
	if (j >= 2 || f >= 2)
		return (0);
	if (ft_flagcheck(av, d, t) == 1 && (j == 1))
		return (1);
	return (0);
}

int	ft_flagsplitx(char **av, int *g, int *d, t_arg_info **t)
{
	int	j;
	int	f;
	int	i;

	f = 0;
	j = 0;
	i = 0;
	while (av[i] != NULL)
	{
		if (ft_strcmp(av[i], "--bench --simple")
			|| ft_strcmp(av[i], "--bench --medium")
			|| ft_strcmp(av[i], "--bench --complex")
			|| ft_strcmp(av[i], "--bench --adaptive"))
		{
			j++;
			*d = i;
			*g = -1;
		}
		i++;
	}
	if (j >= 2 || f >= 2)
		return (0);
	if (ft_flagcheckx(av, d, t) == 1 && (j == 1))
		return (1);
	return (0);
}
