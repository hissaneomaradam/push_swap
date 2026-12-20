/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:08:54 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/03 10:36:05 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_puthex_recursive(unsigned long l, int fd, char *base)
{
	int	f;
	int	d;

	d = 0;
	if (l > 15)
	{
		d = d + ft_puthex_recursive(l / 16, fd, base);
	}
	f = l % 16;
	if (ft_putchar_fd(base[f], fd) == -1)
		return (-1);
	d = d + 1;
	return (d);
}

int	ft_puthex_fd(char a, unsigned long l, int fd)
{
	unsigned long	x;

	x = 0;
	if (a == 'X')
	{
		x = ft_puthex_recursive(l, fd, "0123456789ABCDEF");
		return (x);
	}
	else
	{
		x = ft_puthex_recursive(l, fd, "0123456789abcdef");
		return (x);
	}
}

int	ft_putptr_fd(char a, void *p, int fd)
{
	unsigned long	l;
	unsigned long	x;

	if (p == NULL)
	{
		return (ft_putstr_fd("(nil)", fd));
	}
	l = (unsigned long)p;
	if (ft_putstr_fd("0x", fd) == -1)
		return (-1);
	if (a == 'X')
	{
		x = ft_puthex_recursive(l, 1, "0123456789ABCDEF");
		return (x + 2);
	}
	else
	{
		x = ft_puthex_recursive(l, 1, "0123456789abcdef");
		return (x + 2);
	}
}
