/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_input_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:09:08 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/28 10:32:41 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_exit_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	ft_exit_success(void)
{
	exit(0);
}

float	ft_calculate_disorder(t_listx **ops)
{
	int	i;
	int	j;
	int	t;
	int	m;

	i = 0;
	t = 0;
	m = 0;
	while (i < (*ops)->size)
	{
		j = i + 1;
		while (j < (*ops)->size)
		{
			t++;
			if ((*ops)->i[i] > (*ops)->i[j])
				m++;
			j++;
		}
		i++;
	}
	if (t == 0)
		t = 1;
	return (((float)m) / ((float)t));
}

void	ft_free_free(t_listx **ops, t_list **stack_head, int **l)
{
	t_list	*i;

	if (l != NULL && *l != NULL)
		free (*l);
	if (*ops != NULL)
	{
		if ((*ops)->i != NULL)
			free((*ops)->i);
		if ((*ops)->selector != NULL)
			free((*ops)->selector);
		free(*ops);
	}
	if ((*stack_head))
	{
		if ((*stack_head)->prev)
			(*stack_head)->prev->next = NULL;
		while (*stack_head != NULL)
		{
			i = (*stack_head)->next;
			free(*stack_head);
			*stack_head = i;
		}
	}
}

int	ft_parse_input(char **av,
		t_listx **ops, t_list **stack_head, t_list **stack_tail)
{
	int	*j;
	int	l;

	l = 0;
	(*ops)->selector = NULL;
	(*ops)->i = NULL;
	j = NULL;
	if (ft_check(av, &j, &l) == 0)
	{
		ft_free_free(ops, stack_head, &j);
		ft_exit_error();
	}
	else
	{
		(*ops)->i = j;
		(*ops)->size = l;
		(*ops)->f = ft_calculate_disorder(ops);
	}
	if (ft_ranklist(ops, stack_head, stack_tail) == 0)
		ft_exit_success();
	return (1);
}
