/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:34:29 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/15 17:33:59 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	*newlinexx(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (NULL);
	while (str[i])
	{
		if (str[i] == '\n')
			return (&str[i]);
		i++;
	}
	return (NULL);
}

size_t	ft_strlen(char *s)
{
	size_t	n;

	n = 0;
	while (s[n] != '\0')
		n++;
	return (n);
}

void	*ft_free_chunks(t_chunk **head, char *v)
{
	t_chunk	*tmp;

	if (v)
		free(v);
	if (!head)
		return (NULL);
	while (*head)
	{
		tmp = (*head)->next;
		free((*head)->data);
		free(*head);
		*head = tmp;
	}
	return (NULL);
}

static char	*ft_add_stack_back(t_chunk **lst, t_chunk *new, t_chunk **tail)
{
	if (!*lst)
		*lst = new;
	else
		(*tail)->next = new;
	*tail = new;
	return (new->data);
}

char	*ft_strjoin(t_chunk **re, t_chunk **tail,
		char *s2, ssize_t rd)
{
	char	*res;
	ssize_t	j;
	t_chunk	*l;

	if (!re || !s2 || rd < 0 || !tail)
		return (NULL);
	l = malloc(sizeof(struct s_chunk));
	if (!l)
		return (ft_free_chunks(re, s2));
	l->data = malloc((rd + 1));
	if (!l->data)
	{
		free(l);
		return (ft_free_chunks(re, s2));
	}
	l->len = rd;
	j = -1;
	while (++j < rd)
		l->data[j] = s2[j];
	l->data[j] = '\0';
	l->next = NULL;
	res = l->data;
	ft_add_stack_back(re, l, tail);
	free(s2);
	return (res);
}
