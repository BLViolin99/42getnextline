/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:22:03 by blarson           #+#    #+#             */
/*   Updated: 2027/01/01 08:11:50 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str && str[len])
		len++;
	return (len);
}

char	*myjoin(char *stash, char const *buffr)
{
	size_t	len1;
	size_t	j;
	char	*joind;

	joind = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffr) + 1));
	if (!joind)
	{
		free(stash);
		return (NULL);
	}
	len1 = 0;
	while (stash && stash[len1])
	{
		joind[len1] = stash[len1];
		len1++;
	}
	j = 0;
	while (buffr[j])
		joind[len1++] = buffr[j++];
	joind[len1] = '\0';
	free(stash);
	return (joind);
}

char	*my_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	return (NULL);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*dest;
	size_t	check;
	size_t	i;

	if (start >= ft_strlen(s))
		check = 0;
	else if (len > ft_strlen(s + start))
		check = ft_strlen(s + start);
	else
		check = len;
	dest = malloc(sizeof(char) * check + 1);
	if (!dest)
		return (NULL);
	i = 0;
	while (i < check && s[start + i])
	{
		dest[i] = s[start + i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
