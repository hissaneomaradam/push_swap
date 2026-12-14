/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_funcs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:40:43 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/14 11:40:43 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	rotate_to_max(t_stack **stack_b, t_rsra *rasa)
{
	int	max;
	int	min;
	int	size;
	int	i;

	get_min_max(*stack_b, &min, &max);
	size = ft_stack_size(*stack_b);
	i = 0;
	while (i++ < size && (*stack_b)->rank != max)
		rotate_b(stack_b, rasa);
}
