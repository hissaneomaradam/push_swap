/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ranklist.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:10:07 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 09:54:19 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_tfgf(char ***av, int p[])
{
	if (p[0] != 0 && (ft_strcmp(**av, "--simple") || ft_strcmp(**av, "--medium")
			|| ft_strcmp(**av, "--complex") || ft_strcmp(**av, "--adaptive")))
	{
		(*av)++;
		return (1);
	}
	return (0);
}

int	ft_lstadd_back(t_stack **o, t_stack **ops, t_stack **tailp)
{
	if (*ops == NULL)
		*ops = *o;
	else if ((*ops)->next == NULL && (*ops)->prev == NULL)
	{
		(*ops)->next = *o;
		(*ops)->prev = *o;
		(*o)->next = *ops;
		(*o)->prev = *ops;
	}
	else
	{
		(*o)->next = *ops;
		(*o)->prev = *tailp;
		(*tailp)->next = *o;
		(*ops)->prev = *o;
	}
	*tailp = *o;
	return (1);
}

int	ft_lstnew(int i, t_stack **ii, t_stack **tailp)
{
	t_stack	*o;

	o = malloc(sizeof(t_stack) * 1);
	if (o == NULL)
		return (0);
	o->i = i;
	o->next = NULL;
	o->prev = NULL;
	return (ft_lstadd_back(&o, ii, tailp));
}

int	ft_ranklist(t_arg_info **ops, t_stack **ii, t_stack **tailp)
{
	int	i;

	i = 0;
	while ((*ops)->size > i)
	{
		if (ft_lstnew((*ops)->arg_arr[i], ii, tailp) == 0)
			return (0);
		i++;
	}
	return (ft_rankii(*ii, ops));
}
