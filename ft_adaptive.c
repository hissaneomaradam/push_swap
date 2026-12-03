/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:14:53 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 12:19:46 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_adaptive(t_listx **ops, t_list **l, t_list **time, t_rsra *rsra)
{
	(void)time;
//	if ((*ops)->f >= 0 && (*ops)->f < 0.2)
//		return (ft_simple(l, time, rsra));
//	else if ((*ops)->f >= 0.2 && (*ops)->f < 0.5)
//		return (ft_medium(l, time, rsra));
	if ((*ops)->f >= 0.5 && (*ops)->f <= 1)
		return (ft_complex(l, rsra, ops));
	return (0);
}
