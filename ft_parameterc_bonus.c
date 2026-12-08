/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parameterc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:09:26 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 16:30:07 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	reverse_rotate_a_and_b(t_list **heada, t_list **headb)
{
	if (heada && *heada && (*heada)->prev
		&& headb && *headb && (*headb)->prev)
	{
		(*heada) = (*heada)->prev;
		(*headb) = (*headb)->prev;
		return (1);
	}
	else
	{
		return (0);
	}
}
