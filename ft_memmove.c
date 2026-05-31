/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:00:23 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/04/21 19:00:36 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*str_dest;
	const unsigned char	*str_src;
	size_t				i;

	str_dest = dest;
	str_src = src;
	i = 0;
	if (!dest && !src)
		return (NULL);
	if (str_dest < str_src)
		ft_memcpy(dest, src, n);
	else
	{
		while (n > 0)
		{
			str_dest[n - 1] = str_src[n - 1];
			n--;
		}
	}
	return (dest);
}
