/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/11 11:35:12 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	min_rank(t_stack *stack, int size)
{
	int	min;
	int	i;

	if (!stack)
		return (-1);
	min = stack->rank;
	i = 0;
	while (i < size)
	{
		if (stack->rank < min)
			min = stack->rank;
		stack = stack->next;
		i++;
	}
	return (min);
}

static int	min_pos(t_stack *stack, int size)
{
	int	min;
	int	pos;
	int	i;

	min = min_rank(stack, size);
	pos = 0;
	i = 0;
	while (i < size)
	{
		if (stack->rank == min)
			return (pos);
		stack = stack->next;
		pos++;
		i++;
	}
	return (-1);
}

static int	insert_pos(t_stack *a, int rank, int size)
{
	int	pos;
	int	best_pos;
	int	best_rank;
	int	i;

	pos = 0;
	best_pos = -1;
	best_rank = 2147483647;
	i = 0;
	while (i < size)
	{
		if (a->rank > rank && a->rank < best_rank)
		{
			best_rank = a->rank;
			best_pos = pos;
		}
		a = a->next;
		pos++;
		i++;
	}
	if (best_pos == -1)
		return (min_pos(a, size));
	return (best_pos);
}

static void	rotate_to_pos(t_stack **a, int pos, int size, t_rsra *ops)
{
	int	i;
	
	if (pos <= size / 2)
	{
		i = 0;
		while (i < pos)
		{
			rotate_a(a, ops);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < size - pos)
		{
			reverse_rotate_a(a, ops);
			i++;
		}
	}
}
int	ft_simple(t_stack **a, t_stack **b, t_rsra *ops, int size)
{
	int	pos;
	int	b_size;

	b_size = 0;
	while (*a)
	{
		if (!ft_push_b(b, a, ops))
			return (0);
		b_size++;
	}
	while (*b)
	{
		if (*a == NULL)
			pos = 0;
		else
			pos = insert_pos(*a, (*b)->rank, size - b_size + 1);
		if (*a)
			rotate_to_pos(a, pos, size - b_size + 1, ops);
		if (!ft_push_a(a, b, ops))
			return (0);
		b_size--;
	}
	pos = min_pos(*a, size);
	rotate_to_pos(a, pos, size, ops);
	return (1);
}
