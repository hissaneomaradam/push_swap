/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_init.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:10:07 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 09:54:19 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_skip_strategy_flag(char ***av, int p[])
{
	int	i;

	i = 0;
	while ((*av)[i] != NULL)
	{
		if (ft_strcmp((*av)[i], "--simple --bench")
			|| ft_strcmp((*av)[i], "--medium --bench")
			|| ft_strcmp((*av)[i], "--complex --bench")
			|| ft_strcmp((*av)[i], "--adaptive --bench"))
			return (0);
		if (ft_strcmp((*av)[i], "--bench --simple")
			|| ft_strcmp((*av)[i], "--bench --medium")
			|| ft_strcmp((*av)[i], "--bench --complex")
			|| ft_strcmp((*av)[i], "--bench --adaptive"))
			return (0);
		i++;
	}
	if (p[0] != 0 && (ft_strcmp(**av, "--simple")
			|| ft_strcmp(**av, "--medium")
			|| ft_strcmp(**av, "--complex") || ft_strcmp(**av, "--adaptive")))
	{
		(*av)++;
		return (1);
	}
	return (0);
}

int	ft_add_stack_back(t_stack **new_node,
		t_stack **stack_head, t_stack **stack_tail)
{
	if (*stack_head == NULL)
		*stack_head = *new_node;
	else if ((*stack_head)->next == NULL && (*stack_head)->prev == NULL)
	{
		(*stack_head)->next = *new_node;
		(*stack_head)->prev = *new_node;
		(*new_node)->next = *stack_head;
		(*new_node)->prev = *stack_head;
	}
	else
	{
		(*new_node)->next = *stack_head;
		(*new_node)->prev = *stack_tail;
		(*stack_tail)->next = *new_node;
		(*stack_head)->prev = *new_node;
	}
	*stack_tail = *new_node;
	return (1);
}

int	ft_new_stack_node(int node_index,
		t_stack **stack_head, t_stack **stack_tail)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack) * 1);
	if (new_node == NULL)
		return (0);
	new_node->i = node_index;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (ft_add_stack_back(&new_node, stack_head, stack_tail));
}

int	ft_ranklist(t_arg_info **arg_info,
		t_stack **stack_head, t_stack **stack_tail)
{
	int	node_index;

	node_index = 0;
	while ((*arg_info)->size > node_index)
	{
		if (ft_new_stack_node((*arg_info)->arg_arr[node_index],
				stack_head, stack_tail) == 0)
			return (0);
		node_index++;
	}
	return (ft_assign_ranks(*stack_head, arg_info));
}
