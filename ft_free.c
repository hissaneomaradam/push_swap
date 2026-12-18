/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohissane <ohissane@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:48:07 by ohissane          #+#    #+#             */
/*   Updated: 2026/12/15 12:48:07 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_stack(t_stack **ii, int count)
{
	t_stack	*i;

	if (!ii || !*ii)
		return ;
	(*ii)->prev->next = NULL;
	while (*ii && count-- > 0)
	{
		i = (*ii)->next;
		free(*ii);
		*ii = i;
	}
	*ii = NULL;
}

static void	free_ops(t_arg_info **ops)
{
	if (!ops || !*ops)
		return ;
	free((*ops)->arg_arr);
	free((*ops)->selector);
	free(*ops);
	*ops = NULL;
}

void	ft_free_free(t_arg_info **ops, t_stack **ii, int **l)
{
	int	count;

	if (l && *l)
	{
		free(*l);
		*l = NULL;
	}
	count = 0;
	if (ops && *ops)
		count = (*ops)->size;
	free_stack(ii, count);
	free_ops(ops);
}
