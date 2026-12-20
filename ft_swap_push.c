/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_push.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:57:10 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 17:57:10 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_swap_a(t_stack **head, t_rsra *rsra)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next
		&& rsra)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		ft_printf(1, "sa\n");
		(rsra)->sa += 1;
		return (1);
	}
	return (0);
}

int	ft_swap_b(t_stack **head, t_rsra *rsra)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (head && *head && (*head)->next
		&& rsra)
	{
		j = (*head)->i;
		h = (*head)->rank;
		(*head)->i = (*head)->next->i;
		(*head)->rank = (*head)->next->rank;
		(*head)->next->i = j;
		(*head)->next->rank = h;
		ft_printf(1, "sb\n");
		(rsra)->sb += 1;
		return (1);
	}
	return (0);
}

int	ft_swap_a_and_swap_b(t_stack **heada,
		t_stack **headb, t_rsra *rsra)
{
	int	j;
	int	h;

	j = 0;
	h = 0;
	if (heada && *heada && (*heada)->next && headb
		&& *headb && rsra && (*headb)->next)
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
		(rsra)->ss += 1;
		return (1);
	}
	return (0);
}

int	ft_push_a(t_stack **heada, t_stack **headb, t_rsra *rsra)
{
	if (headb != NULL && *headb != NULL && heada != NULL)
	{
		ft_push_ax(heada, headb);
		ft_printf(1, "pa\n");
		(rsra)->pa += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	ft_push_b(t_stack **headb, t_stack **heada, t_rsra *rsra)
{
	if (heada != NULL && *heada != NULL && headb != NULL)
	{
		ft_push_ax(headb, heada);
		ft_printf(1, "pb\n");
		(rsra)->pb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}
