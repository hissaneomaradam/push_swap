/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/13 15:31:42 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_stack_size(t_stack *stack)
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

static void	get_min_max(t_stack *stack, int *min, int *max)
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

static void	rotate_to_max(t_stack **stack_b, t_rsra *rasa)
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
static int	pushb_first_two(t_stack **stack_a, t_stack **stack_b, t_rsra *rasa)
{
	if (!stack_a || !*stack_a || !stack_b || !rasa)
		return (0);
	ft_push_b(stack_b, stack_a, rasa);
	if (*stack_a)
		ft_push_b(stack_b, stack_a, rasa);
	if (*stack_b && (*stack_b)->next && (*stack_b)->rank < (*stack_b)->next->rank)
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
	int	 rank;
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
		rotate_b(stack_b, rasa);
	}
	ft_push_b(stack_b, stack_a, rasa);
	return (1);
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
	if (!pushb_first_two(stack_a, &stack_b, rasa))
		return (0);
	while (*stack_a)
	{
		if(!insert_b(stack_a, &stack_b, rasa))
			return (0);
	}
	rotate_to_max(&stack_b, rasa);
	while (stack_b)
		ft_push_a(stack_a, &stack_b, rasa);
	return (1);
}
