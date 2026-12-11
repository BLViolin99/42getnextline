/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:10:51 by blarson           #+#    #+#             */
/*   Updated: 2026/12/11 13:05:00 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	int		bytes_read;
	char	*tmp_buffer;

	tmp_buffer = ft_calloc (3 + 1, sizeof(char));
	if (!tmp_buffer)
		return (NULL);
	bytes_read = read(fd, tmp_buffer, 3);
	if (bytes_read <= 0)
		return (NULL);
	return (tmp_buffer);
	close(fd);
}

