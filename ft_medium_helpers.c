/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_helpers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:19:35 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/17 14:34:33 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_in_chunk(t_stack *stack, int min, int max)
{
	t_stack	*start;
	int		count;

	if (!stack)
		return (0);
	count = 0;
	start = stack;
	while (1)
	{
		if (is_in_chunk(stack, min, max))
			count++;
		stack = stack->next;
		if (stack == start)
			break ;
	}
	return (count);
}

static void	push_to_b(t_stack **a,
		t_stack **b, t_rsra *rsra,
		int *bounds)
{
	ft_push_b(b, a, rsra);
	if ((*b)->rank < (bounds[0] + bounds[1]) / 2)
		rotate_b(b, rsra);
}

static void	process_chunk(t_stack **a,
		t_stack **b, t_rsra *rsra,
		int *bounds)
{
	int	pushed;
	int	total;

	total = count_in_chunk(*a, bounds[0], bounds[1]);
	pushed = 0;
	while (pushed < total)
	{
		if (is_in_chunk(*a, bounds[0], bounds[1]))
		{
			push_to_b(a, b, rsra, bounds);
			pushed++;
		}
		else
			rotate_a(a, rsra);
	}
}

void	push_chunks(t_stack **a, t_stack **b,
		t_rsra *rsra, int size)
{
	int	chunks;
	int	i;
	int	bounds[2];

	chunks = calculate_chunks(size);
	i = 0;
	while (i < chunks)
	{
		get_chunk_bounds(i, size, &bounds[0], &bounds[1]);
		process_chunk(a, b, rsra, bounds);
		i++;
	}
}
