/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 21:37:33 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/04/21 21:37:35 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	j = ft_strlen(dst);
	k = 0;
	while (src[k])
	{
		k++;
	}
	if (size > 0 && size > j)
	{
		while (i < (size - 1 - j) && src[i])
		{
			dst[j + i] = src[i];
			i++;
		}
		dst[i + j] = '\0';
		return (k + j);
	}
	return (size + k);
}
