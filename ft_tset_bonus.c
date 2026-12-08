/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tset_bouns.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:17 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/08 14:50:01 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_chick(t_list **test)
{
	t_list	*i;
	t_list	*id;
	
	i = (*test)->prev->next;
	id = (*test)->prev;
	(*test)->prev->next = NULL;
	while ((*test)->next)
	{
		if ((*test)->i > (*test)->next->i)
		{
			id->next = i;
			return (0);
		}
		(*test) = (*test)->next;
	}
	id->next = i;
	return (1);
}

int	ft_testb(t_list **test, t_list **stackb)
{
	if (test && *test && stackb && !(*stackb)
		&& (*test)->next)
	{
		return (ft_chick(test));
	}
	else if (test && *test && stackb && !(*stackb))
		return (1);
	else
		return (0);
}

void	ft_free_freeas(t_list **ops, t_list **ii, char **l)
{
	t_list	*i;

	if (l != NULL && *l != NULL)
		free (*l);
	if ((*ii))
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

int	ft_ter(t_list **test, t_list **stackb, char *a)
{
	if (ft_strcmp("sa",a) == 1)
		return (ft_swap_a(test));
	else if (ft_strcmp("sb",a) == 1)
		return (ft_swap_b(test));
	else if (ft_strcmp("ss",a) == 1)
		return (ft_swap_a_and_swap_b(test, stackb));
	else if (ft_strcmp("pa",a) == 1)
		return (ft_push_a(test, stackb));
	else if (ft_strcmp("pb",a) == 1)
		return (ft_push_b(stackb, test));
	else if (ft_strcmp("ra",a) == 1)
		return (rotate_a(test));
	else if (ft_strcmp("rb",a) == 1)
		return (rotate_b(stackb));
	else if (ft_strcmp("rr",a) == 1)
		return (rotate_a_and_b(test, stackb));
	else if (ft_strcmp("rra",a) == 1)
		return (reverse_rotate_a(test));
	else if (ft_strcmp("rrb",a) == 1)
		return (reverse_rotate_b(stackb));
	else if (ft_strcmp("rrr",a) == 1)
		return (reverse_rotate_a_and_b(test, stackb));
	else
		return (-1);
}

int	ft_test(t_list **test)
{
	t_list	*stackb;
	char	*l;
	int	i;

	stackb = NULL;
	while (1)
	{
		i = -1;
		l = get_next_line(0);
		while (l && l[++i])
		{
			if (l[i] == '\n')
				l[i] = '\0'; 
		}
		if (l == NULL)
		{
			ft_free_freeas(test, &stackb, &l);
			return (ft_testb(test, &stackb));
		}
		else
		{
			if (ft_ter(test, &stackb, l) == -1)
			{
				ft_free_freeas(test, &stackb, &l);
				return (0);
			}
		}
		free (l);
	}
}
