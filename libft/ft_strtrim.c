/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 16:43:27 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/05/02 16:43:28 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(const char c, char const *set)
{
	size_t	i;

	if (!set)
	{
		return (0);
	}
	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*c;
	size_t	i;

	if (!s1)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	i = 0;
	while (start < end && in_set(s1[start], set) == 1)
		start++;
	while (end > start && in_set(s1[end - 1], set) == 1)
		end--;
	c = malloc(end - start + 1);
	if (!c)
		return (NULL);
	while (start < end)
	{
		c[i++] = s1[start++];
	}
	c[i] = '\0';
	return (c);
}
