/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpon_ftdd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:06:41 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/03 11:47:04 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putpon_ftdd(int l, int fd, char *base)
{
	int	f;
	int	d;

	d = 0;
	if (l == 0)
		return (ft_putchar_fd('0', fd));
	if (l < 0)
	{
		if (l == -2147483648)
			return (ft_putstr_fd("-2147483648", fd));
		else
			if (ft_putchar_fd('-', fd) == -1)
				return (-1);
		l = (l * -1);
		d = d + 1;
	}
	if (l > 9)
		d = d + ft_putpon_ftdd(l / 10, fd, base);
	f = l % 10;
	if (ft_putchar_fd(base[f], fd) == -1)
		return (-1);
	d = d + 1;
	return (d);
}
