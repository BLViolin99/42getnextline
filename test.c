/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:36:21 by blarson           #+#    #+#             */
/*   Updated: 2026/12/10 14:57:42 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define BUFFER_SIZE 200

int	main(void)
{
	int	fd;
	char	buf[BUFFER_SIZE + 1]; // stores char's read
	int	nb_read; // stores return value of 'read'
	int	count; // counts number of 'reads'

	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	nb_read = -1;
	count = 0;
	while (nb_read != 0)
	{
		nb_read = read(fd, buf, BUFFER_SIZE);
		if (nb_read == -1)
		{
			printf("Read error!\n");
			return (1);
		}
		buf[nb_read] = '\0';
		// print buffer contents after read
		printf("\e[36m%d : [\e[0m%s\e[36m]\e[0m\n", count, buf);
		count++;
	}
	printf("\nfd = %d\n", fd);
	write(fd, "Hello Test1 World!\n", 19);
	close (fd);
	return (0);
}