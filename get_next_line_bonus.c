/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 09:39:00 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/15 17:31:11 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	*ft_get_li(char *buffer)
{
	char	*il;
	int		i;

	if (!buffer || !buffer[0])
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	il = malloc(sizeof(char) * (i + 2));
	if (il == NULL)
		return (NULL);
	i = -1;
	while (buffer[++i] && buffer[i] != '\n')
		il[i] = buffer[i];
	if (buffer[i] == '\n')
	{
		il[i] = '\n';
		i++;
	}
	il[i] = '\0';
	return (il);
}

char	*ft_str(t_chunk **re, t_chunk *ry)
{
	char	*rest;
	int		i;
	int		j;

	i = 0;
	while (ry)
	{
		i += ry->len;
		ry = ry->next;
	}
	rest = malloc(i + 1);
	if (rest == NULL)
		return (ft_free_chunks(re, NULL));
	ry = *re;
	i = 0;
	while (ry)
	{
		j = 0;
		while (ry->data[j] != '\0')
			rest[i++] = ry->data[j++];
		ry = ry->next;
	}
	rest[i] = '\0';
	ft_free_chunks(re, NULL);
	return (rest);
}

char	*read_file(int fd, char *buffer,
		t_chunk **tile, ssize_t rd)
{
	char	*buf;
	t_chunk	*fi;

	fi = NULL;
	if (buffer && !newlinexx(buffer))
	{
		buffer = ft_strjoin(&fi, tile, buffer, ft_strlen(buffer));
		if (!buffer)
			return (NULL);
	}
	while (!newlinexx(buffer) && rd != 0)
	{
		buf = malloc(sizeof(char) * (((size_t)BUFFER_SIZE)));
		if (!buf)
			return (ft_free_chunks(&fi, NULL));
		rd = read(fd, buf, BUFFER_SIZE);
		if (rd == -1)
			return (ft_free_chunks(&fi, buf));
		buffer = ft_strjoin(&fi, tile, buf, rd);
		if (!buffer)
			return (NULL);
	}
	if (fi)
		buffer = ft_str(&fi, fi);
	return (buffer);
}

char	*ft_get_rest(char *buffer, char *line)
{
	char	*red;
	int		i;
	int		j;

	if (!line)
		return (NULL);
	i = ft_strlen(line);
	if (!buffer[i])
	{
		free(buffer);
		return (NULL);
	}
	j = 0;
	while (buffer[i++])
		j++;
	red = malloc(sizeof(char ) * (j + 1));
	if (red == NULL)
		return (ft_free_chunks(NULL, buffer));
	i = ft_strlen(line);
	j = 0;
	while (buffer[i])
		red[j++] = buffer[i++];
	red[j] = '\0';
	free(buffer);
	return (red);
}

char	*get_next_line(int fd)
{
	static char	*buffer;
	char		*line;
	char		*temp;
	t_chunk		*tile;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	temp = read_file(fd, buffer, &tile, -44);
	buffer = temp;
	if (!buffer)
		return (NULL);
	buffer = temp;
	line = ft_get_li(buffer);
	if (!line)
	{
		if (buffer)
			free(buffer);
		buffer = NULL;
		return (NULL);
	}
	buffer = ft_get_rest(buffer, line);
	return (line);
}
