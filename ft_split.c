/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 19:20:25 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/05/02 19:20:28 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**ft_free(char **s)
{
	unsigned int	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s);
	return (NULL);
}

static size_t	ft_word_counter(char const *s, char c)
{
	size_t	word_counter;
	size_t	i;

	word_counter = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c)
		{
			i++;
		}
		if (s[i] == '\0')
			break ;
		word_counter++;
		while (s[i] != c && (s[i] != '\0'))
		{
			i++;
		}
	}
	return (word_counter);
}

static size_t	next_start(char const *s, char c, size_t i)
{
	while (s[i] == c)
		i++;
	return (i);
}

static size_t	next_end(char const *s, char c, size_t i)
{
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

char	**ft_split(char const *s, char c)
{
	size_t	str_pos;
	size_t	i;
	size_t	start;
	char	**str;

	i = 0;
	str_pos = 0;
	str = malloc((ft_word_counter(s, c) + 1) * sizeof(*str));
	if (!s || !str)
		return (NULL);
	while (s[i])
	{
		i = next_start(s, c, i);
		if (s[i] == '\0')
			break ;
		start = i;
		i = next_end(s, c, i);
		str[str_pos] = ft_substr(s, start, (i - start));
		if (!str[str_pos])
			return (ft_free(str));
		str_pos++;
	}
	str[str_pos] = NULL;
	return (str);
}
