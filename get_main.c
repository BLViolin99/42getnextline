/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_main.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:55:24 by blarson           #+#    #+#             */
/*   Updated: 2026/12/11 13:10:59 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//TESTER for get_next_file.c
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;
	int		count;

	count = 0;
	fd = open("test.txt", O_RDONLY);
	line = get_next_line(fd);
	while (line)
	{
		print("[%d] : %s\n", count, line);
		line = get_next_line(fd);
	}
	close(fd)
	return (0);
}