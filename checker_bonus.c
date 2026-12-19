/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:58:22 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/19 13:58:24 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_choose(t_list **l)
{
	t_list	*stackb;
	char	*ll;

	stackb = NULL;
	ll = NULL;
	if (run_checker(l, -1, ll, stackb) == 1)
	{
		write(1, "OK", 2);
		return (1);
	}
	else
	{
		write(1, "KO", 2);
		return (0);
	}
}

int	ft_chi(char **av)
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

int	main(int ac, char **av)
{
	t_listx	*ops;
	t_list	*l;
	t_list	*time;

	if (ac < 2)
		return (0);
	if (ft_chi(av))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	ops = malloc(sizeof(t_listx) * 1);
	if (ops == NULL)
		return (0);
	l = NULL;
	time = NULL;
	if (ft_stratx(++av, &ops, &l, &time) == 1)
	{
		ft_choose(&l);
	}
	ft_free_free(&ops, &l, NULL);
}
