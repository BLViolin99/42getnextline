// TESTER for get_next_line_bonus.c - RENAME the 4 files if necessary
#include <stdio.h>

#include "get_next_line_bonus.h"

#define FD_COUNT 4

static int	open_files(int fd[FD_COUNT])
{
	const char	*name[FD_COUNT] = {"file1.txt", "file2.txt", "bonus_main.c", "file3.txt"};
	int			i;

	i = 0;
	while (i < FD_COUNT)
	{
		fd[i] = open(name[i], O_RDONLY);
		if (fd[i] == -1)
		{
			perror(name[i]);
			while (i > 0)
				close(fd[--i]);
			return (0);
		}
		i++;
	}
	return (1);
}

// Prints the next line of one file. Returns 0 once that file is at EOF.
static int	print_next_line(int fd, int file_nb, int line_nb)
{
	char	*line;
	char	*end;

	line = get_next_line(fd);
	if (!line)
	{
		printf("file%d (fd %d): EOF\n", file_nb, fd);
		return (0);
	}
	end = line;
	while (*end && *end != '\n')
		end++;
	printf("file%d (fd %d) line %d: [%.*s]%s\n", file_nb, fd, line_nb,
		(int)(end - line), line, *end ? "" : " (no newline)");
	free(line);
	return (1);
}

int	main(void)
{
	int	fd[FD_COUNT];
	int	eof[FD_COUNT] = {0};
	int	left;
	int	line_nb;
	int	i;

	if (!open_files(fd))
		return (1);
	left = FD_COUNT;
	line_nb = 1;
	while (left > 0)
	{
		i = -1;
		while (++i < FD_COUNT)
		{
			if (!eof[i] && !print_next_line(fd[i], i + 1, line_nb))
			{
				eof[i] = 1;
				close(fd[i]);
				left--;
			}
		}
		line_nb++;
	}
	return (0);
}
