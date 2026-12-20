/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:37 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/20 11:20:21 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate_a(t_stack **heada, t_rsra *rsra)
{
	if (heada && *heada && (*heada)->next && (*heada)->next != *heada && rsra)
	{
		(*heada) = (*heada)->next;
		ft_printf(1, "ra\n");
		(rsra)->ra += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_b(t_stack **headb, t_rsra *rsra)
{
	if (headb && *headb && (*headb)->next && rsra && (*headb)->next != *headb)
	{
		(*headb) = (*headb)->next;
		ft_printf(1, "rb\n");
		(rsra)->rb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_a_and_b(t_stack **heada, t_stack **headb, t_rsra *rsra)
{
	if (heada && *heada && (*heada)->next && rsra
		&& headb && *headb && (*headb)->next)
	{
		(*heada) = (*heada)->next;
		(*headb) = (*headb)->next;
		ft_printf(1, "rr\n");
		(rsra)->rr += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_a(t_stack **heada, t_rsra *rsra)
{
	if (heada && *heada && (*heada)->prev && rsra)
	{
		(*heada) = (*heada)->prev;
		ft_printf(1, "rra\n");
		(rsra)->rra += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_b(t_stack **headb, t_rsra *rsra)
{
	if (headb && *headb && (*headb)->prev && rsra)
	{
		(*headb) = (*headb)->prev;
		ft_printf(1, "rrb\n");
		(rsra)->rrb += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}
