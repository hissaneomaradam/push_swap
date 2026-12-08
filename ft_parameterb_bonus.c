/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parameterb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:37 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 11:14:41 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	rotate_a(t_list **heada)
{
	if (heada && *heada && (*heada)->next)
	{
		(*heada) = (*heada)->next;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_b(t_list **headb)
{
	if (headb && *headb && (*headb)->next)
	{
		(*headb) = (*headb)->next;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	rotate_a_and_b(t_list **heada, t_list **headb)
{
	if (heada && *heada && (*heada)->next
		&& headb && *headb && (*headb)->next)
	{
		(*heada) = (*heada)->next;
		(*headb) = (*headb)->next;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_a(t_list **heada)
{
	if (heada && *heada && (*heada)->prev)
	{
		(*heada) = (*heada)->prev;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	reverse_rotate_b(t_list **headb)
{
	if (headb && *headb && (*headb)->prev)
	{
		(*headb) = (*headb)->prev;
		return (1);
	}
	else
	{
		return (0);
	}
}
