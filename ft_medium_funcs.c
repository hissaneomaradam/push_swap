/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_funcs.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 08:44:08 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 12:36:10 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	calculate_chunks(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
	{
		i++;
	}
	return (i);
}

int	ft_chunk_size(int size, int chunks)
{
	return ((size + chunks - 1) / chunks);
}

void	get_chunk_bounds(int chunk_index, int size, int *min, int *max)
{
	int	chunks;
	int	chunk_size;

	chunks = calculate_chunks(size);
	chunk_size = ft_chunk_size(size, chunks);
	*min = chunk_index * chunk_size;
	*max = (chunk_index + 1) * chunk_size - 1;
	if (*max >= size)
		*max = size - 1;
}

int	is_in_chunk(t_stack *stack, int min, int max)
{
	if (!stack)
		return (0);
	if (stack->rank >= min && stack->rank <= max)
		return (1);
	return (0);
}

void	push_chunks(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra,
		int size)
{
	int	chunks;
	int	chunk_index;
	int	min;
	int	max;
	int	pushed;

	chunks = calculate_chunks(size);
	chunk_index = 0;
	while (chunk_index < chunks)
	{
		get_chunk_bounds(chunk_index, size, &min, &max);
		pushed = ft_stack_size(*stack_a);
		while (pushed > 0 && *stack_a)
		{
			if (is_in_chunk(*stack_a, min, max))
				ft_push_b(stack_b, stack_a, rsra);
			else
				rotate_a(stack_a, rsra);
			pushed--;
		}
		chunk_index++;
	}
}
