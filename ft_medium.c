/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 08:57:54 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 10:13:05 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_rank(t_stack *stack, int size)
{
	int	max;
	int	i;

	max = stack->rank;
	i = 1;
	stack = stack->next;
	while (i < size)
	{
		if (stack->rank > max)
			max = stack->rank;
		stack = stack->next;
		i++;
	}
	return (max);
}

int	get_max_pos(t_stack *stack, int size)
{
	int	max;
	int	pos;
	int	i;

	max = get_max_rank(stack, size);
	pos = 0;
	i = 0;
	while (i < size)
	{
		if (stack->rank == max)
			return (pos);
		stack = stack->next;
		pos++;
		i++;
	}
	return (-1);
}

static void	rotate_b_to_rank(t_stack **stack_b, int rank, t_rsra *rsra)
{
	t_stack	*forward;
	t_stack	*backward;
	int		steps;

	forward = *stack_b;
	backward = *stack_b;
	steps = 0;
	while (forward->rank != rank && backward->rank != rank)
	{
		forward = forward->next;
		backward = backward->prev;
		steps++;
	}
	while (steps-- > 0)
	{
		if (forward->rank == rank)
			rotate_b(stack_b, rsra);
		else
			reverse_rotate_b(stack_b, rsra);
	}
}

void	push_back_to_a(t_stack **stack_a, t_stack **stack_b,
					t_rsra *rsra, int size)
{
	while (size > 0)
	{
		rotate_b_to_rank(stack_b, size - 1, rsra);
		ft_push_a(stack_a, stack_b, rsra);
		size--;
	}
}

int	ft_medium(t_stack **stack_a, t_rsra *rsra)
{
	t_stack	*stack_b;
	int		size;

	stack_b = NULL;
	size = ft_stack_size(*stack_a);
	push_chunks(stack_a, &stack_b, rsra, size);
	push_back_to_a(stack_a, &stack_b, rsra, size);
	return (0);
}
