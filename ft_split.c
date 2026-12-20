/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:27:36 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/10/20 10:40:13 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sep(char c, char charset)
{
	if (c == charset)
		return (1);
	if (c == '\0')
		return (1);
	return (0);
}

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (!is_sep(s[i], c)
			&& is_sep(s[i + 1], c))
			count++;
		i++;
	}
	return (count);
}

static char	*count_worii(char const *s, char c)
{
	int		count;
	int		i;
	char	*word;

	i = 0;
	count = 0;
	while (!is_sep(s[i], c))
		i++;
	word = malloc(sizeof(char) * (i + 1));
	if (!word)
		return (NULL);
	while (count < i)
	{
		word[count] = s[count];
		count++;
	}
	word[count] = '\0';
	return (word);
}

static char	**ft_opd(char **res, int w)
{
	while (--w >= 0)
		free(res[w]);
	free(res);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		w;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!res)
		return (NULL);
	w = 0;
	while (*s)
	{
		if (is_sep(*s, c))
			s++;
		else
		{
			res[w] = count_worii(s, c);
			if (res[w++] == NULL)
				return (ft_opd(res, w--));
			while (!is_sep(*s, c))
				s++;
		}
	}
	res[w] = NULL;
	return (res);
}
