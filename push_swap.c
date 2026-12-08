/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:12:00 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 12:07:57 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rasr(t_rsra *ra)
{
	(ra)->sa = 0;
	(ra)->sb = 0;
	(ra)->ss = 0;
	(ra)->pa = 0;
	(ra)->pb = 0;
	(ra)->ra = 0;
	(ra)->rb = 0;
	(ra)->rr = 0;
	(ra)->rra = 0;
	(ra)->rrb = 0;
	(ra)->rrr = 0;
	return (1);
}

int	ft_choose(t_listx **ops, t_list **l, t_list **time, t_rsra *rsra)
{
	(void)time;
	if ((*ops)->selector != NULL)
	{
//		if (ft_strcmp((*ops)->selector, "--simple"))
//			ft_simple(l, time, rsra);
//		if (ft_strcmp((*ops)->selector, "--medium"))
//			ft_medium(l, time, rsra);
		if (ft_strcmp((*ops)->selector, "--complex"))
			ft_complex(l, rsra, ops);
		if (ft_strcmp((*ops)->selector, "--adaptive"))
			ft_adaptive(ops, l, time, rsra);
	}
	else
		ft_adaptive(ops, l, time, rsra);
	if ((*ops)->g == 1)
		ft_bench(ops, rsra);
	return (1);
}

int	main(int ac, char **av)
{
	t_listx	*ops;
	t_list	*l;
	t_list	*time;
	t_rsra	rsra;

	if (ac < 2)
		return (0);
	ops = malloc(sizeof(t_listx) * 1);
	l = NULL;
	time = NULL;
	if (ft_stratx(++av, &ops, &l, &time) == 1 && ft_rasr(&rsra) == 1)
	{
		ft_choose(&ops, &l, &time, &rsra);
	}
	ft_free_free(&ops, &l, NULL);
}
