/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:12:00 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 10:58:02 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_rasr(t_rsra *ra)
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

static int	ft_choose(t_arg_info **ops, t_stack **l, t_rsra *rsra)
{
	if ((*ops)->selector != NULL)
	{
		if (ft_strcmp((*ops)->selector, "--simple"))
			ft_simple(l, rsra);
		if (ft_strcmp((*ops)->selector, "--medium"))
			ft_medium(l, rsra);
		if (ft_strcmp((*ops)->selector, "--complex"))
			ft_complex(l, rsra, ops);
		if (ft_strcmp((*ops)->selector, "--adaptive"))
			ft_adaptive(ops, l, rsra);
	}
	else
		ft_adaptive(ops, l, rsra);
	if ((*ops)->bench == 1)
		ft_bench(ops, rsra);
	return (1);
}

int	main(int ac, char **av)
{
	t_arg_info	*ops;
	t_stack		*l;
	t_stack		*tail;
	t_rsra		rsra;

	(void)ac;
	ops = malloc(sizeof(t_arg_info) * 1);
	l = NULL;
	tail = NULL;
	if (ft_stratx(++av, &ops, &l, &tail) == 1 && ft_rasr(&rsra) == 1)
	{
		ft_choose(&ops, &l, &rsra);
	}
	ft_free_free(&ops, &l, NULL);
}
