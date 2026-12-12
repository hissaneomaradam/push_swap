/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/12 13:29:27 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
static int	pushb_first_two(t_stack **stack_a, t_stack **stack_b, t_rsra *rasa)
{
	if (!stack_b || !stack_a || !*stack_b || !*stack_a)
		return (0);
	ft_push_b(stack_b, stack_a, rasa);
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
	int	i;

	if (!stack_a || !*stack_a || !stack_b || !*stack_b || !rasa)
		return (0);
	rank = (*stack_a)->rank;
	i = 0;
	while ((*stack_a)->rank > (*stack_b)->rank)
	{
		rotate_b(stack_b, rasa);
	}
	if ((*stack_a)->rank < (*stack_b)->rank)
		ft_push_b(stack_b, stack_a, rasa);
	return (1);
}

