/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ranklist.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:10:07 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/28 12:10:10 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_lstadd_back(t_list **o, t_list **ops, t_list **timep)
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
		(*o)->prev = *timep;
		(*timep)->next = *o;
		(*ops)->prev = *o;
	}
	*timep = *o;
	return (1);
}

int	ft_lstnew(int i, t_list **ii, t_list **timep)
{
	t_list	*o;

	o = malloc(sizeof(t_list) * 1);
	if (o == NULL)
		return (0);
	o->i = i;
	o->next = NULL;
	o->prev = NULL;
	return (ft_lstadd_back(&o, ii, timep));
}

int	ft_ranklist(t_listx **ops, t_list **ii, t_list **timep)
{
	int	i;

	i = 0;
	while ((*ops)->size > i)
	{
		if (ft_lstnew((*ops)->i[i], ii, timep) == 0)
			return (0);
		i++;
	}
	return (1);
}
