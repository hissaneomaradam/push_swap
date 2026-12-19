/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:48:31 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/19 13:48:36 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] == '\0')
		{
			return (0);
		}
		else if (s2[i] == '\0')
		{
			return (0);
		}
		else if (s1[i] != s2[i])
		{
			return (0);
		}
		s1++;
		s2++;
	}
	return (1);
}
