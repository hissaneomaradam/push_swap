/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:09:30 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 16:09:30 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	radix_pass(t_stack **stack_a, t_stack **stack_b,
		t_rsra *rsra, int bit)
{
	int	j;
	int	size;

	size = ft_stack_size(*stack_a);
	j = 0;
	while (j++ < size)
	{
		if (((*stack_a)->rank >> bit & 1) == 0)
			ft_push_b(stack_b, stack_a, rsra);
		else
			rotate_a(stack_a, rsra);
	}
	while (*stack_b)
		ft_push_a(stack_a, stack_b, rsra);
}

static int	ft_complex_n(t_stack **stack_a, t_rsra *rsra, t_arg_info **ops)
{
	if ((*ops)->size == 2)
	{
		ft_swap_a(stack_a, rsra);
	}
	else if ((*ops)->size == 3)
	{
		sort_three(stack_a, rsra);
	}
	return (1);
}

int	ft_complex(t_stack **stack_a, t_rsra *rsra, t_arg_info **ops)
{
	t_stack	*stack_b;
	int		bits;
	int		bit;

	stack_b = NULL;
	if ((*ops)->size <= 3)
		return (ft_complex_n(stack_a, rsra, ops));
	ft_rankii(*stack_a, ops);
	bits = ft_getbit((*ops)->size);
	bit = 0;
	while (bit < bits)
	{
		radix_pass(stack_a, &stack_b, rsra, bit);
		bit++;
	}
	return (1);
}
