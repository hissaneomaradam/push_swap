/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:22:04 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 16:54:22 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_complex(t_list **heap, t_rsra *rsra, t_listx **ops)
{
	t_list	*stackb;
	int		i;
	int		j;
	int		a;

	stackb = NULL;
	a = 0;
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
