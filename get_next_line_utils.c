/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:03:20 by blarson           #+#    #+#             */
/*   Updated: 2026/12/11 12:57:16 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*nextstr(int fd, BUFFER_SIZE)
{
	static char	*stash;
	char		*tmp;

	read(fd, tmp, BUFFER_SIZE)
	
}
