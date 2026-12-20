/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:26 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/12 10:07:33 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	reverse_rotate_a_and_b(t_stack **heada,
		t_stack **headb, t_rsra *rsra)
{
	if (heada && *heada && (*heada)->prev && rsra
		&& headb && *headb && (*headb)->prev)
	{
		(*heada) = (*heada)->prev;
		(*headb) = (*headb)->prev;
		ft_printf(1, "rrr\n");
		(rsra)->rrr += 1;
		return (1);
	}
	else
	{
		return (0);
	}
}

int	ft_check_combined_flags(char **av)
{
	if (*av == NULL)
		return (1);
	else if (!(*av)[0])
		return (1);
	else if (ft_is_valid_number(av, 0) == 1)
		return (0);
	if (ft_strcmp(av[0], "--simple --bench")
		|| ft_strcmp(av[0], "--medium --bench")
		|| ft_strcmp(av[0], "--complex --bench")
		|| ft_strcmp(av[0], "--adaptive --bench"))
	{
		if (av[1] == NULL)
			return (1);
	}
	else if (av[1] != NULL && (ft_strcmp(av[0], "--bench --simple")
			|| ft_strcmp(av[0], "--bench --medium")
			|| ft_strcmp(av[0], "--bench --complex")
			|| ft_strcmp(av[0], "--bench --adaptive")))
		if (av[1] == NULL)
			return (1);
	return (0);
}

int	ft_check_arguments(char **av)
{
	if (*av == NULL)
		return (1);
	else if (!(*av)[0])
		return (1);
	else if (ft_is_valid_number(av, 0) == 1)
		return (0);
	if (ft_strcmp(av[0], "--simple") || ft_strcmp(av[0], "--medium")
		|| ft_strcmp(av[0], "--bench")
		|| ft_strcmp(av[0], "--complex") || ft_strcmp(av[0], "--adaptive"))
	{
		if (av[1] == NULL)
			return (1);
	}
	if (av[1] != NULL && (ft_strcmp(av[1], "--simple")
			|| ft_strcmp(av[1], "--medium")
			|| ft_strcmp(av[1], "--bench")
			|| ft_strcmp(av[1], "--complex") || ft_strcmp(av[1], "--adaptive")))
	{
		if (av[2] == NULL)
			return (1);
	}
	else if (ft_check_combined_flags(av))
		return (1);
	return (0);
}

int	ft_assign_ranks(t_stack *heada, t_arg_info **ops)
{
	t_stack	*fd;
	int		i;
	int		j;
	int		s;

	i = 0;
	fd = heada;
	if (heada == NULL)
		return (0);
	while ((*ops)->size > i)
	{
		j = 0;
		s = 0;
		while ((*ops)->size > j)
		{
			if (fd->i > heada->i)
				s++;
			heada = heada->next;
			j++;
		}
		fd->rank = s;
		i++;
		fd = fd->next;
	}
	return (1);
}

int	ft_count_bits(int size)
{
	int	bit;

	bit = 0;
	while (size > 0)
	{
		bit++;
		size /= 2;
	}
	return (bit);
}
