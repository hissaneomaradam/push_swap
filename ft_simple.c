/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 15:35:44 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_to_insert(t_stack **stack_b, int rank, t_rsra *rsra)
{
	int	size;
	int	i;

	size = ft_stack_size(*stack_b);
	i = 0;
	while (i < size && !in_pos(*stack_b, rank))
	{
		rotate_b(stack_b, rsra);
		i++;
	}
	return (i < size);
}

static int	insert_b(t_stack **stack_a,
		t_stack **stack_b, t_rsra *rsra)
{
	int	rank;
	int	min;
	int	max;

	if (!stack_a || !*stack_a || !stack_b || !*stack_b || !rsra)
		return (0);
	rank = (*stack_a)->rank;
	get_min_max(*stack_b, &min, &max);
	if (rank < min || rank > max)
		rotate_to_max(stack_b, rsra);
	else if (!rotate_to_insert(stack_b, rank, rsra))
	{
		return (0);
	}
	ft_push_b(stack_b, stack_a, rsra);
	return (1);
}

void	sort_three(t_stack **stack_a, t_rsra *rsra)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->rank;
	second = (*stack_a)->next->rank;
	third = (*stack_a)->next->next->rank;
	if (first > second && second > third)
	{
		ft_swap_a(stack_a, rsra);
		reverse_rotate_a(stack_a, rsra);
	}
	else if (first < second && second > third && first < third)
	{
		ft_swap_a(stack_a, rsra);
		rotate_a(stack_a, rsra);
	}
	else if (first > second && second < third && first < third)
		ft_swap_a(stack_a, rsra);
	else if (first > second && second < third && first > third)
		rotate_a(stack_a, rsra);
	else if (first < second && second > third && first > third)
		reverse_rotate_a(stack_a, rsra);
}

static int	simple_sort(t_stack **stack_a, t_rsra *rsra)
{
	t_stack	*stack_b;

	stack_b = NULL;
	if (!pushb_first_two(stack_a, &stack_b, rsra))
		return (0);
	while (ft_stack_size(*stack_a) > 3)
	{
		if (!insert_b(stack_a, &stack_b, rsra))
			return (0);
	}
	sort_three(stack_a, rsra);
	if (!merge_a(stack_a, &stack_b, rsra))
		return (0);
	return (1);
}

int	ft_simple(t_stack **stack_a, t_rsra *rsra)
{
	int	size;

	if (!stack_a || !*stack_a || !rsra)
		return (0);
	size = ft_stack_size(*stack_a);
	if (size < 2)
		return (1);
	if (size == 2)
		return (sort_two(stack_a, rsra));
	if (size == 3)
	{
		sort_three(stack_a, rsra);
		return (1);
	}
	return (simple_sort(stack_a, rsra));
}
