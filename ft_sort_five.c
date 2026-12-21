/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:42:01 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/21 17:46:58 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sort_five(t_stack **stack_a, t_rsra *rsra)
{
	int	size;

	size = ft_stack_size(*stack_a);
	if (size == 2)
		return (ft_swap_a(stack_a, rsra));
	else if (size == 3)
		return (sort_three(stack_a, rsra));
	else
		return (simple_sort(stack_a, rsra));
	return (1);
}
