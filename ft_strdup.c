/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 13:49:02 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/04/30 13:49:05 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*c;
	size_t	len;

	len = ft_strlen(s);
	c = malloc((len + 1) * sizeof(char));
	if (!c)
	{
		return (NULL);
	}
	ft_memcpy(c, (void *)s, len);
	c[len] = '\0';
	return (c);
}
