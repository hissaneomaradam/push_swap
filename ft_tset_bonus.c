/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tset_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:17 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/19 10:43:09 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_stack_sorted(t_list **test)
{
	t_list	*current;

	if (!test || !*test)
		return (1);
	current = *test;
	while (current->next != *test)
	{
		if (current->i > current->next->i)
			return (0);
		current = current->next;
	}
	return (1);
}

int	is_valid_result(t_list **test, t_list **stackb)
{
	if (test && *test && stackb && !(*stackb)
		&& (*test)->next)
	{
		return (is_stack_sorted(test));
	}
	else if (test && *test && stackb && !(*stackb))
		return (1);
	else
		return (0);
}

void	free_checker_data(t_list **ops, t_list **ii, char **l, t_list *i)
{
	if (l != NULL && *l != NULL)
		free (*l);
	if ((*ops))
	{
		if ((*ops)->prev)
			(*ops)->prev->next = NULL;
		while (*ops != NULL)
		{
			i = (*ops)->next;
			free(*ops);
			*ops = i;
		}
	}
	if ((*ii))
	{
		if ((*ii)->prev)
			(*ii)->prev->next = NULL;
		while (*ii != NULL)
		{
			i = (*ii)->next;
			free(*ii);
			*ii = i;
		}
	}
}

int	execute_instruction(t_list **test, t_list **stackb, char *a)
{
	if (ft_strcmp("sa\n", a) == 1)
		return (ft_swap_a(test));
	else if (ft_strcmp("sb\n", a) == 1)
		return (ft_swap_b(stackb));
	else if (ft_strcmp("ss\n", a) == 1)
		return (ft_swap_a_and_swap_b(test, stackb));
	else if (ft_strcmp("pa\n", a) == 1)
		return (ft_push_a(test, stackb));
	else if (ft_strcmp("pb\n", a) == 1)
		return (ft_push_b(stackb, test));
	else if (ft_strcmp("ra\n", a) == 1)
		return (rotate_a(test));
	else if (ft_strcmp("rb\n", a) == 1)
		return (rotate_b(stackb));
	else if (ft_strcmp("rr\n", a) == 1)
		return (rotate_a_and_b(test, stackb));
	else if (ft_strcmp("rra\n", a) == 1)
		return (reverse_rotate_a(test));
	else if (ft_strcmp("rrb\n", a) == 1)
		return (reverse_rotate_b(stackb));
	else if (ft_strcmp("rrr\n", a) == 1)
		return (reverse_rotate_a_and_b(test, stackb));
	else
		return (-1);
}

int	run_checker(t_list **test, int i, char *l, t_list *stackb)
{
	while (1)
	{
		i = -1;
		l = get_next_line(0);
		// while (l && l[++i])
		// {
		// 	if (l[i] == '\n')
		// 	l[i] = '\0';
		// }
		if (l == NULL)
		{
			i = is_valid_result(test, &stackb);
			free_checker_data(test, &stackb, &l, stackb);
			return (i);
		}
		else
		{
			if (execute_instruction(test, &stackb, l) == -1)
			{
				free_checker_data(test, &stackb, &l, stackb);
				write(2,"Error\n",6);
				exit(0);
			}
		}
		free (l);
	}
}
