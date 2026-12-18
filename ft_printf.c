/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:02:32 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/03 11:47:45 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_handle_specifier(int i, const char *str, va_list agrs, int fd)
{
	if (str[i] == '%' && str[i + 1] == 'c')
		return (ft_putchar_fd(va_arg(agrs, int), fd));
	else if (str[i] == '%' && str[i + 1] == 's')
		return (ft_putstr_fd(va_arg(agrs, char *), fd));
	else if (str[i] == '%' && str[i + 1] == 'f')
		return (ft_putnbrf_fd(va_arg(agrs, double), fd));
	else if (str[i] == '%' && str[i + 1] == 'p')
		return (ft_putpon_fd('x', va_arg(agrs, void *), fd));
	else if (str[i] == '%' && str[i + 1] == 'd')
		return (ft_putpon_ftdd(va_arg(agrs, int), fd, "0123456789"));
	else if (str[i] == '%' && str[i + 1] == 'i')
		return (ft_putnbr_fd(va_arg(agrs, int), fd));
	else if (str[i] == '%' && str[i + 1] == 'u')
		return (ft_putunbr_fd(va_arg(agrs, unsigned int), fd));
	else if (str[i] == '%' && str[i + 1] == 'x')
		return (ft_puthex_fd('x', va_arg(agrs, unsigned int), fd));
	else if (str[i] == '%' && str[i + 1] == 'X')
		return (ft_puthex_fd('X', va_arg(agrs, unsigned int), fd));
	else if (str[i] == '%' && str[i + 1] == '%')
		return (ft_putchar_fd('%', fd));
	else if (str[i] == '%' && str[i + 1] == '\0')
		return (-1);
	else
		return (ft_putchar_fd(str[i], fd));
}

int	ft_printf(int fd, const char *str, ...)
{
	va_list	agrs;
	int		i;
	int		d;
	int		x;

	i = 0;
	d = 0;
	va_start (agrs, str);
	while (str[i])
	{
		x = ft_handle_specifier(i, str, agrs, fd);
		if (x == -1)
		{
			va_end (agrs);
			return (-1);
		}
		d = d + x;
		if (str[i] == '%')
			i += 2;
		else
			i++;
	}
	va_end (agrs);
	return ((d));
}
