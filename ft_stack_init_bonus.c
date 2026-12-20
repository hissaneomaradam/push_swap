/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_init_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:10:07 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/28 12:10:10 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_add_stack_back(t_list **new_node, t_list **ops, t_list **stack_tail)
{
	if (*ops == NULL)
		*ops = *new_node;
	else if ((*ops)->next == NULL && (*ops)->prev == NULL)
	{
		(*ops)->next = *new_node;
		(*ops)->prev = *new_node;
		(*new_node)->next = *ops;
		(*new_node)->prev = *ops;
	}
	else
	{
		(*new_node)->next = *ops;
		(*new_node)->prev = *stack_tail;
		(*stack_tail)->next = *new_node;
		(*ops)->prev = *new_node;
	}
	*stack_tail = *new_node;
	return (1);
}

int	ft_new_stack_node(int i, t_list **stack_head, t_list **stack_tail)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list) * 1);
	if (new_node == NULL)
		return (0);
	new_node->i = i;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (ft_add_stack_back(&new_node, stack_head, stack_tail));
}

int	ft_ranklist(t_listx **ops, t_list **stack_head, t_list **stack_tail)
{
	int	i;

	i = 0;
	while ((*ops)->size > i)
	{
		if (ft_new_stack_node((*ops)->i[i], stack_head, stack_tail) == 0)
			return (0);
		i++;
	}
	return (1);
}
