/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parametera.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:14 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 10:29:05 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_swap_a(t_list **head)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		return (1);
	}
	return (0);
}

int	ft_swap_b(t_list **head)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		return (1);
	}
	return (0);
}

int	ft_swap_a_and_swap_b(t_list **heada, t_list **headb)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (heada && *heada && (*heada)->next && headb
		&& *headb && (*headb)->next)
	{
		j = (*heada)->i;
		h = (*heada)->rank;
		(*heada)->i = (*heada)->next->i;
		(*heada)->rank = (*heada)->next->rank;
		(*heada)->next->i = j;
		(*heada)->next->rank = h;
		j = (*headb)->i;
		h = (*headb)->rank;
		(*headb)->i = (*headb)->next->i;
		(*headb)->rank = (*headb)->next->rank;
		(*headb)->next->i = j;
		(*headb)->next->rank = h;
		return (1);
	}
	return (0);
}

int	ft_push_a(t_list **heada, t_list **headb)
{
	if (headb != NULL && *headb != NULL && heada != NULL)
	{
		ft_push_ax(heada, headb);
		return (1);
	}
	else
	{
		return (0);
	}
}

int	ft_push_b(t_list **headb, t_list **heada)
{
	if (heada != NULL && *heada != NULL && headb != NULL)
	{
		ft_push_ax(headb, heada);
		return (1);
	}
	else
	{
		return (0);
	}
}
