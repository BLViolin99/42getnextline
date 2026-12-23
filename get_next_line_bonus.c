/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:08:43 by blarson           #+#    #+#             */
/*   Updated: 2026/12/23 14:36:14 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <limits.h>

static char	*free_both(char *a, char *b)
{
	free(a);
	free(b);
	return (NULL);
}

static char	*read_stash(int fd, char *stash)
{
	char	*buffr;
	ssize_t	bytes_read;

	buffr = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffr)
		return (free_both(stash, NULL));
	bytes_read = 1;
	while (!my_strchr(stash, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, buffr, BUFFER_SIZE);
		if (bytes_read < 0)
			return (free_both(buffr, stash));
		buffr[bytes_read] = '\0';
		stash = myjoin(stash, buffr);
		if (!stash)
			return (free_both(buffr, NULL));
	}
	free(buffr);
	return (stash);
}

static char	*get_line(const char *stash)
{
	size_t	i;

	if (!stash || !stash[0])
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		i++;
	return (ft_substr(stash, 0, i));
}

static char	*leftover(char *stash)
{
	size_t	i;
	char	*new_stash;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
		return (free_both(stash, NULL));
	new_stash = ft_substr(stash, i + 1, ft_strlen(stash) - i - 1);
	free(stash);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*stash[MAX_FD];
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || fd >= MAX_FD)
		return (NULL);
	stash[fd] = read_stash(fd, stash[fd]);
	if (!stash)
		return (NULL);
	line = get_line(stash[fd]);
	if (!line)
		return (NULL);
	stash[fd] = leftover(stash[fd]);
	return (line);
}
