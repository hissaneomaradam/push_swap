/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:17:19 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/16 10:17:19 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_print_adaptive_strategy(t_arg_info **ops)
{
	if ((*ops)->disorder_ratio == 0)
		ft_printf(2, "[bench] strategy: Adaptive / O(n^2)\n");
	else if ((*ops)->disorder_ratio < 0.2)
		ft_printf(2, "[bench] strategy: Adaptive / O(n^2)\n");
	else if ((*ops)->disorder_ratio < 0.5)
		ft_printf(2, "[bench] strategy: Adaptive / O(n\342\210\232n)\n");
	else if ((*ops)->disorder_ratio <= 1)
		ft_printf(2, "[bench] strategy: Adaptive / O(n log n)\n");
	return (1);
}

int	ft_bench(t_arg_info **ops, t_rsra *rsra)
{
	ft_printf(2, "[bench] disorder: %f%%\n", (*ops)->disorder_ratio);
	if (ft_strcmp((*ops)->selector, "--simple"))
		ft_printf(2, "[bench] strategy: Simple / O(n^2)\n");
	else if (ft_strcmp((*ops)->selector, "--medium"))
		ft_printf(2, "[bench] strategy: Medium / O(n\342\210\232n)\n");
	else if (ft_strcmp((*ops)->selector, "--complex"))
		ft_printf(2, "[bench] strategy: Complex / O(n log n)\n");
	else if (ft_strcmp((*ops)->selector, "--adaptive"))
		ft_print_adaptive_strategy(ops);
	ft_printf(2, "[bench] total_ops: %d\n", (rsra->sa + rsra->sb + rsra->ss
			+ rsra->pa + rsra->pb
			+ rsra->ra + rsra->rb + rsra->rr + rsra->rra
			+ rsra->rrb + rsra->rrr));
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		rsra->sa, rsra->sb, rsra->ss, rsra->pa, rsra->pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		rsra->ra, rsra->rb, rsra->rr, rsra->rra, rsra->rrb, rsra->rrr);
	return (1);
}

int	ft_print_empty_bench(t_arg_info **ops)
{
	ft_printf(2, "[bench] disorder: %f%%\n", (*ops)->disorder_ratio);
	if (ft_strcmp((*ops)->selector, "--simple"))
		ft_printf(2, "[bench] strategy: Simple / O(n2)\n");
	else if (ft_strcmp((*ops)->selector, "--medium"))
		ft_printf(2, "[bench] strategy: Medium / O(n\342\210\232n)\n");
	else if (ft_strcmp((*ops)->selector, "--complex"))
		ft_printf(2, "[bench] strategy: Complex / O(n log n)\n");
	else if (ft_strcmp((*ops)->selector, "--adaptive"))
		ft_print_adaptive_strategy(ops);
	ft_printf(2, "[bench] total_ops: 0\n");
	ft_printf(2, "[bench] sa: 0 sb: 0 ss: 0 pa: 0 pb: 0\n");
	ft_printf(2, "[bench] ra: 0 rb: 0 rr: 0 rra: 0 rrb: 0 rrr: 0\n");
	return (1);
}
