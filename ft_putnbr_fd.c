/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:22:17 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/03 11:45:12 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_puy(int nb, int x, int y, int fd)
{
	char	v[250];

	while (nb > 0)
	{
		x = nb % 10;
		v[y] = ((x) + '0');
		nb = nb / 10;
		y++;
	}
	x = y;
	while (y > 0)
	{
		if (ft_putchar_fd(v[y - 1], fd) == -1)
			return (-1);
		y--;
	}
	return (x);
}

int	ft_putnbr_fd(int nb, int fd)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	if (nb == 0)
	{
		return (ft_putchar_fd('0', fd));
	}
	if (nb < 0)
	{
		if (nb == -2147483648)
			return (ft_putstr_fd("-2147483648", fd));
		else
		{
			if (ft_putchar_fd('-', fd) == -1)
				return (-1);
			nb = (nb * -1);
			return (ft_puy(nb, x, y, fd) + 1);
		}
		nb = (nb * -1);
	}
	return (ft_puy(nb, x, y, fd));
}
