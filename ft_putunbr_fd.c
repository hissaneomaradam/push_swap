/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:22:17 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 10:49:22 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_puy(unsigned int nb, unsigned int x,
		unsigned int y, int fd)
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

int	ft_putunbr_fd(unsigned int nb, int fd)
{
	unsigned int	x;
	unsigned int	y;

	x = 0;
	y = 0;
	if (nb == 0)
	{
		return (ft_putchar_fd('0', fd));
	}
	return (ft_puy(nb, x, y, fd));
}

int	ft_putnbrf_fd(double nb, int fd)
{
	int	before;
	int	after;
	int	d;
	int	fk;
	int	s;

	d = (int)(nb * 10000.0f);
	before = d / 100;
	fk = ft_putnbr_fd(before, fd);
	if (fk == -1)
		return (-1);
	if (write(fd, ".", fd) == -1)
		return (-1);
	fk++;
	after = (int)d % 100;
	if (after < 10)
		if (write(fd, "0", fd) == -1)
			return (-1);
	fk++;
	s = ft_putnbr_fd(after, fd);
	if (s == -1)
		return (-1);
	return (fk + s);
}
