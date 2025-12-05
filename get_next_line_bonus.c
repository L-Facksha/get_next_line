/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azebahad <azebahad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 14:15:19 by azebahad          #+#    #+#             */
/*   Updated: 2025/12/03 18:12:39 by azebahad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*read_and_join(int fd, char *stash)
{
	char	*buf;
	int		nr;

	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	while (!ft_strchr(stash, '\n'))
	{
		nr = read(fd, buf, (size_t)BUFFER_SIZE);
		if (nr == 0)
			break ;
		else if (nr < 0)
			return (free(buf), free(stash), NULL);
		buf[nr] = '\0';
		stash = ft_strjoin(stash, buf);
		if (!stash)
			return (free(buf), NULL);
	}
	free(buf);
	return (stash);
}

char	*ft_extraline(char **stash)
{
	char	*rest;
	char	*line;
	int		pos;

	if (!*stash || (*stash)[0] == '\0')
		return (free(*stash), *stash = NULL, NULL);
	pos = 0;
	while ((*stash)[pos] && (*stash)[pos] != '\n')
		pos++;
	if ((*stash)[pos] == '\n')
		pos++;
	line = ft_substr(*stash, 0, pos);
	rest = ft_substr(*stash, pos, ft_strlen(*stash) - pos);
	free(*stash);
	*stash = rest;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*stash[1024];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!stash[fd])
		stash[fd] = ft_strdup("");
	stash[fd] = read_and_join(fd, stash[fd]);
	if (!stash[fd])
		return (NULL);
	return (ft_extraline(&stash[fd]));
}
