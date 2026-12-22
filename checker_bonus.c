/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:58:22 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/22 15:03:10 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_run_checker(t_list **l, int i)
{
	t_list	*stackb;
	char	*ll;

	stackb = NULL;
	ll = NULL;
	i = run_checker(l, -1, ll, stackb);
	if (i == 1)
	{
		write(1, "OK", 2);
		return (1);
	}
	else if (i != -1)
	{
		write(1, "KO", 2);
		return (0);
	}
	else
		write(2, "Error\n", 6);
	return (0);
}

int	ft_check_empty_args(char **av)
{
	int	i;

	i = 0;
	while (1)
	{
		if (av[i] == NULL)
			return (0);
		else
		{
			if (av[i][0] == '\0')
				return (1);
		}
		i++;
	}
	return (0);
}

static int	reject_blank_args(char **argv)
{
	while (*argv)
	{
		while (**argv == ' ' || (**argv >= 9 && **argv <= 13))
			(*argv)++;
		if (**argv == '\0')
		{
			write (2, "Error\n", 6);
			return (1);
		}
		argv++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_listx	*ops;
	t_list	*l;
	t_list	*time;

	if (ac < 2 || reject_blank_args(av))
		return (0);
	if (ft_check_empty_args(av))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	ops = malloc(sizeof(t_listx) * 1);
	if (ops == NULL)
		return (0);
	l = NULL;
	time = NULL;
	if (ft_parse_input(++av, &ops, &l, &time) == 1)
	{
		ft_run_checker(&l, 0);
	}
	ft_free_free(&ops, &l, NULL);
}
