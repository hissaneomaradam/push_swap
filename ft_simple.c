/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/14 09:52:22 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	pushb_first_two(t_stack **stack_a, t_stack **stack_b, t_rsra *rasa)
{
	if (!stack_a || !*stack_a || !stack_b || !rasa)
		return (0);
	ft_push_b(stack_b, stack_a, rasa);
	if (*stack_a)
		ft_push_b(stack_b, stack_a, rasa);
	if (*stack_b && (*stack_b)->next
		&& (*stack_b)->rank < (*stack_b)->next->rank)
		ft_swap_b(stack_b, rasa);
	return (1);
}

static int	in_pos(t_stack *curr, int rank)
{
	if (curr->rank > rank && curr->next->rank < rank)
		return (1);
	return (0);
}

static int	insert_b(t_stack **stack_a, t_stack **stack_b, t_rsra *rasa)
{
	int	rank;
	int	min;
	int	max;
	int	size;
	int	i;

	if (!stack_a || !*stack_a || !stack_b || !*stack_b || !rasa)
		return (0);
	rank = (*stack_a)->rank;
	get_min_max(*stack_b, &min, &max);
	if (rank < min || rank > max)
		rotate_to_max(stack_b, rasa);
	else
	{
		size = ft_stack_size(*stack_b);
		i = 0;
		while (i++ < size && !in_pos(*stack_b, rank))
			rotate_b(stack_b, rasa);
		if (i == size)
			return (0);
	}
	ft_push_b(stack_b, stack_a, rasa);
	return (1);
}

static void	sort_three(t_stack **stack_a, t_rsra *rasa)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->rank;
	second = (*stack_a)->next->rank;
	third = (*stack_a)->next->next->rank;
	if (first > second && second > third)
	{
		ft_swap_a(stack_a, rasa);
		reverse_rotate_a(stack_a, rasa);
	}
	else if (first < second && second > third && first < third)
	{
		ft_swap_a(stack_a, rasa);
		rotate_a(stack_a, rasa);
	}
	else if (first > second && second < third && first < third)
		ft_swap_a(stack_a, rasa);
	else if (first > second && second < third && first > third)
		rotate_a(stack_a, rasa);
	else if (first < second && second > third && first > third)
		reverse_rotate_a(stack_a, rasa);
}

int	ft_simple(t_stack **stack_a, t_rsra *rasa)
{
	t_stack	*stack_b;
	int		size;

	if (!stack_a || !*stack_a || !rasa)
		return (0);
	stack_b = NULL;
	size = ft_stack_size(*stack_a);
	if (size < 2)
		return (1);
	if (size <= 3)
	{
		sort_three(stack_a, rasa);
		return (1);
	}
	if (!pushb_first_two(stack_a, &stack_b, rasa))
		return (0);
	while (ft_stack_size(*stack_a) > 3)
	{
		if (!insert_b(stack_a, &stack_b, rasa))
			return (0);
	}
	sort_three(stack_a, rasa);
	if (!merge_a(stack_a, &stack_b, rasa))
		return (0);
	return (1);
}
