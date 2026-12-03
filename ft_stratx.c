/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stratx.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:09:08 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/28 10:32:41 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	exitia(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	exita(void)
{
	exit(0);
}

float	ft_chickk(t_listx **ops)
{
	int	i;
	int	j;
	int	t;
	int	m;

	i = 0;
	t = 0;
	m = 0;
	while (i < (*ops)->size)
	{
		j = i + 1;
		while (j < (*ops)->size)
		{
			t++;
			if ((*ops)->i[i] > (*ops)->i[j])
				m++;
			j++;
		}
		i++;
	}
	if (t == 0)
		t = 1;
	return (((float)m) / ((float)t));
}

void	ft_free_free(t_listx **ops, t_list **ii, int **l)
{
	t_list	*i;

	if (l != NULL && *l != NULL)
		free (*l);
	if (*ops != NULL)
	{
		if ((*ops)->i != NULL)
			free((*ops)->i);
		if ((*ops)->selector != NULL)
			free((*ops)->selector);
		free(*ops);
	}
	if ((*ii))
	{
		if ((*ii)->prev)
			(*ii)->prev->next = NULL;
		while (*ii != NULL)
		{
			i = (*ii)->next;
			free(*ii);
			*ii = i;
		}
	}
}

int	ft_stratx(char **av, t_listx **ops, t_list **ii, t_list **timep)
{
	int	*j;
	int	l;

	l = 0;
	(*ops)->selector = NULL;
	(*ops)->i = NULL;
	j = NULL;
	if (ft_check(av, &j, &l, ops) == 0)
	{
		ft_free_free(ops, ii, &j);
		exitia();
	}
	else
	{
		(*ops)->i = j;
		(*ops)->size = l;
		(*ops)->f = ft_chickk(ops);
		if ((*ops)->f == 0 && (*ops)->g == 1)
			ft_bencha(ops);
		if ((*ops)->f == 0)
			exita();
	}
	if (ft_ranklist(ops, ii, timep) == 0)
		exita();
	return (1);
}
