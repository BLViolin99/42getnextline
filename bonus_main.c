/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:27:36 by blarson           #+#    #+#             */
/*   Updated: 2026/12/23 14:44:09 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//TESTER for get_next_file.c
#include "get_next_line_bonus.h"
#include <stdio.h>

int	main(void)
{
	int fd1 = open("file1.txt", O_RDONLY);
	int fd2 = open("file2.txt", O_RDONLY);
	int fd3 = open("file3.txt", O_RDONLY);

	char *line1;
	char *line2;
	char *line3;

	line1 = get_next_line(fd1);
	line2 = get_next_line(fd2);
	line3 = get_next_line(fd3);

	printf("FD1: %s", line1);
	printf("FD2: %s", line2);
	printf("FD3: %s", line3);
	free(line1); free(line2); free(line3);

	line3 = get_next_line(fd3);
	line1 = get_next_line(fd1);
	line2 = get_next_line(fd2);

	printf("FD1: %s", line1);
	printf("FD2: %s", line2);
	printf("FD3: %s", line3);
	free(line1); free(line2); free(line3);
	
	close(fd1);
	close(fd2);
	close(fd3);
	return (0);
}