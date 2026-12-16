/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helpers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:49:33 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 12:49:33 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_stack_size(t_stack *stack)
{
	t_stack	*head;
	int		size;

	if (!stack)
		return (0);
	head = stack;
	size = 0;
	while (1)
	{
		size++;
		stack = stack->next;
		if (stack == head)
			break ;
	}
	return (size);
}

static int	get_min_rank(t_stack *stack, int size)
{
	int	min;
	int	i;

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

static int	find_next_rank(t_stack *stack, int rank)
{
	int	target;
	int	size;
	int	i;

	if (!stack)
		return (-1);
	target = -1;
	size = ft_stack_size(stack);
	i = 0;
	while (i++ < size)
	{
		if (stack->rank > rank
			&& (target == -1 || stack->rank < target))
			target = stack->rank;
		stack = stack->next;
	}
	if (target == -1)
		target = get_min_rank(stack, size);
	return (target);
}

static void	rotate_to_rank(t_stack **stack_a, int rank, t_rsra *rsra)
{
	int		size;
	int		pos;
	t_stack	*curr;

	size = ft_stack_size(*stack_a);
	pos = 0;
	curr = *stack_a;
	while (pos < size && curr->rank != rank)
	{
		curr = curr->next;
		pos++;
	}
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rotate_a(stack_a, rsra);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			reverse_rotate_a(stack_a, rsra);
	}
}

int	merge_a(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra)
{
	int	target;

	while (*stack_b)
	{
		target = find_next_rank(*stack_a, (*stack_b)->rank);
		rotate_to_rank(stack_a, target, rsra);
		ft_push_a(stack_a, stack_b, rsra);
	}
	rotate_to_rank(stack_a, 0, rsra);
	return (1);
}
