/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_funcs.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:55:31 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 12:55:31 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	in_pos(t_stack *curr, int rank)
{
	if (curr->rank > rank && curr->next->rank < rank)
		return (1);
	return (0);
}

int	sort_two(t_stack **stack_a, t_rsra *rsra)
{
	rotate_a(stack_a, rsra);
	return (1);
}

int	pushb_first_two(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra)
{
	if (!stack_a || !*stack_a || !stack_b || !rsra)
		return (0);
	ft_push_b(stack_b, stack_a, rsra);
	if (*stack_a)
		ft_push_b(stack_b, stack_a, rsra);
	if (*stack_b && (*stack_b)->next
		&& (*stack_b)->rank < (*stack_b)->next->rank)
		ft_swap_b(stack_b, rsra);
	return (1);
}

void	get_min_max(t_stack *stack, int *min, int *max)
{
	int	size;
	int	i;

	size = ft_stack_size(stack);
	*min = stack->rank;
	*max = stack->rank;
	i = 0;
	while (i++ < size)
	{
		if (stack->rank < *min)
			*min = stack->rank;
		if (stack->rank > *max)
			*max = stack->rank;
		stack = stack->next;
	}
}

void	rotate_to_max(t_stack **stack_b, t_rsra *rsra)
{
	int	max;
	int	min;
	int	size;
	int	i;

	get_min_max(*stack_b, &min, &max);
	size = ft_stack_size(*stack_b);
	i = 0;
	while (i++ < size && (*stack_b)->rank != max)
		rotate_b(stack_b, rsra);
}
