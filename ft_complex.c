/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:22:04 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 11:32:29 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_list **stack_a, t_rsra *rasa)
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

int	ft_complex_n(t_list **heap, t_rsra *rsra, t_listx **ops)
{
	if ((*ops)->size == 2)
	{
		ft_swap_a(heap, rsra);
	}
	else if ((*ops)->size == 3)
	{
		sort_three(heap, rsra);
	}
	
	return (1);
}

int	ft_complex(t_list **heap, t_rsra *rsra, t_listx **ops)
{
	t_list	*stackb;
	int		i;
	int		j;
	int		a;

	stackb = NULL;
	a = 0;
	if ((*ops)->size <= 3)
		return (ft_complex_n(heap, rsra, ops));
	i = ft_getbit((*ops)->size);
	ft_rankii(*heap, ops);
	while (i > a)
	{
		j = 0;
		while ((*ops)->size > j)
		{
			if (((*heap)->rank >> a & 1) == 0)
				ft_push_b(&stackb, heap, rsra);
			else
				rotate_a(heap, rsra);
			j++;
		}
		while ((stackb) != NULL)
			ft_push_a(heap, &stackb, rsra);
		a++;
	}
	return (1);
}
