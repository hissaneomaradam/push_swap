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

#include "push_swap.h"

int	ft_swap_a(t_list **head, t_rsra *rasa)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next
		&& rasa)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		ft_printf(1, "sa\n");
		(rasa)->sa += 1;
		return (1);
	}
	return (0);
}

int	ft_swap_b(t_list **head, t_rsra *rasa)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next
		&& rasa)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		ft_printf(1, "sb\n");
		(rasa)->sb += 1;
		return (1);
	}
	return (0);
}

int	ft_swap_a_and_swap_b(t_list **heada, t_list **headb, t_rsra *rasa)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (heada && *heada && (*heada)->next && headb
		&& *headb && rasa && (*headb)->next)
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
		ft_printf(1, "ss\n");
		(rasa)->ss += 1;
		return (1);
	}
	return (0);
}

int	ft_push_a(t_list **heada, t_list **headb, t_rsra *rasa)
{
	if (headb != NULL && *headb != NULL && heada != NULL)
	{
		ft_push_ax(heada, headb);
		ft_printf(1, "pa\n");
		(rasa)->pa += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	ft_push_b(t_list **headb, t_list **heada, t_rsra *rasa)
{
	if (heada != NULL && *heada != NULL && headb != NULL)
	{
		ft_push_ax(headb, heada);
		ft_printf(1, "pb\n");
		(rasa)->pb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}
