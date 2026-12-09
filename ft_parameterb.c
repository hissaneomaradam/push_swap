/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parameterb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:37 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 09:54:18 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate_a(t_stack **heada, t_rsra *rasa)
{
	if (heada && *heada && (*heada)->next && rasa)
	{
		(*heada) = (*heada)->next;
		ft_printf(1, "ra\n");
		(rasa)->ra += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_b(t_stack **headb, t_rsra *rasa)
{
	if (headb && *headb && (*headb)->next && rasa)
	{
		(*headb) = (*headb)->next;
		ft_printf(1, "rb\n");
		(rasa)->rb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_a_and_b(t_stack **heada, t_stack **headb, t_rsra *rasa)
{
	if (heada && *heada && (*heada)->next && rasa
		&& headb && *headb && (*headb)->next)
	{
		(*heada) = (*heada)->next;
		(*headb) = (*headb)->next;
		ft_printf(1, "rr\n");
		(rasa)->rr += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_a(t_stack **heada, t_rsra *rasa)
{
	if (heada && *heada && (*heada)->prev && rasa)
	{
		(*heada) = (*heada)->prev;
		ft_printf(1, "rra\n");
		(rasa)->rra += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_b(t_stack **headb, t_rsra *rasa)
{
	if (headb && *headb && (*headb)->prev && rasa)
	{
		(*headb) = (*headb)->prev;
		ft_printf(1, "rrb\n");
		(rasa)->rrb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}
