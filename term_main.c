/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   term_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:42:45 by blarson           #+#    #+#             */
/*   Updated: 2026/12/22 10:43:52 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line.h"

int	main(void)
{
	char	*line;

	line = get_next_line(STDIN_FILENO);
	while (line)
	{
		printf("line: %s", line);
		free(line);
		line = get_next_line(STDIN_FILENO);
	}
	return (0);
}
