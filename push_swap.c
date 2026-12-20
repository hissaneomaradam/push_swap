/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:12:00 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/20 12:32:59 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

static int	ft_rasr(t_rsra *counters)
{
	(counters)->sa = 0;
	(counters)->sb = 0;
	(counters)->ss = 0;
	(counters)->pa = 0;
	(counters)->pb = 0;
	(counters)->ra = 0;
	(counters)->rb = 0;
	(counters)->rr = 0;
	(counters)->rra = 0;
	(counters)->rrb = 0;
	(counters)->rrr = 0;
	return (1);
}

static int	ft_run_checker(t_arg_info **arg_info,
		t_stack **stack_a, t_rsra *rsra)
{
	if ((*arg_info)->selector != NULL)
	{
		if (ft_strcmp((*arg_info)->selector, "--simple"))
			ft_simple(stack_a, rsra);
		if (ft_strcmp((*arg_info)->selector, "--medium"))
			ft_medium(stack_a, rsra);
		if (ft_strcmp((*arg_info)->selector, "--complex"))
			ft_complex(stack_a, rsra, arg_info);
		if (ft_strcmp((*arg_info)->selector, "--adaptive"))
			ft_adaptive(arg_info, stack_a, rsra);
	}
	else
		ft_adaptive(arg_info, stack_a, rsra);
	if ((*arg_info)->bench == 1)
		ft_bench(arg_info, rsra);
	return (1);
}

static int	reject_blank_args(char **argv)
{
	while (*argv)
	{
		while (**argv == ' ' || (**argv >= 9 && **argv <= 13))
			(*argv)++;
		if (**argv == '\0')
		{
			write (2, "Error\n", 6);
			return (1);
		}
		argv++;
	}
	return (0);
}

int	main(int ac, char **args)
{
	t_arg_info	*arg_info;
	t_stack		*stack_a;
	t_stack		*stack_tail;
	t_rsra		rsra;

	if (ac < 2 || reject_blank_args(args))
		return (0);
	arg_info = malloc(sizeof(t_arg_info) * 1);
	stack_a = NULL;
	stack_tail = NULL;
	if (ft_parse_input(++args, &arg_info, &stack_a, &stack_tail) == 1
		&& ft_rasr(&rsra) == 1)
	{
		ft_run_checker(&arg_info, &stack_a, &rsra);
	}
	ft_free_free(&arg_info, &stack_a, NULL);
}
