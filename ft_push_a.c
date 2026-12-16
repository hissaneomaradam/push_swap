/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_a.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:10:24 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 12:10:24 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	remove_from_b(t_stack **headb, t_stack *node)
{
	if (node->next == node)
		*headb = NULL;
	else
	{
		*headb = node->next;
		(*headb)->prev = node->prev;
		node->prev->next = *headb;
	}
}

static void	add_to_a(t_stack **heada, t_stack *node)
{
	if (!*heada)
	{
		*heada = node;
		node->next = node;
		node->prev = node;
	}
	else
	{
		node->next = *heada;
		node->prev = (*heada)->prev;
		(*heada)->prev->next = node;
		(*heada)->prev = node;
		*heada = node;
	}
}

int	ft_push_ax(t_stack **heada, t_stack **headb)
{
	t_stack	*node;

	if (!heada || !headb || !*headb)
		return (0);
	node = *headb;
	remove_from_b(headb, node);
	add_to_a(heada, node);
	return (1);
}
