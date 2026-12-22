/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_main.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:55:24 by blarson           #+#    #+#             */
/*   Updated: 2026/12/22 15:33:01 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//TESTER for get_next_file.c
#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;
	int		count;

	count = 0;
	fd = open("test3.txt", O_RDONLY);
	printf("fd: %d\n", fd);
	line = get_next_line(fd);
	if (!line)
	{
		printf("Error: First call returned NULL\n");
		return (1);
	}
	while (line)
	{
		printf("[%d] : %s", count, line);
		count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}