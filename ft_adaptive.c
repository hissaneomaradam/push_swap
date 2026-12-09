/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:14:53 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 09:54:17 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_adaptive(t_arg_info **ops, t_stack **l, t_stack **tail, t_rsra *rsra)
{
	(void)tail;
//	if ((*ops)->disorder_ratio < 0.2)
//		return (ft_simple(l, tail, rsra));
//	else if ((*ops)->disorder_ratio < 0.5)
//		return (ft_medium(l, tail, rsra));
	if ((*ops)->disorder_ratio >= 0.5 && (*ops)->disorder_ratio <= 1)
		return (ft_complex(l, rsra, ops));
	return (0);
}
