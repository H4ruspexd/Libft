/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 13:43:21 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/05/04 13:43:23 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	digit_counter(int n)
{
	size_t	count;
	long	c;

	c = n;
	if (n < 0)
		c = -c;
	count = 1;
	while (c >= 10)
	{
		c = c / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	c;
	char	*str;
	size_t	len;

	if (n == 0)
		return (ft_strdup("0"));
	c = n;
	if (c < 0)
		c = -c;
	len = digit_counter(c) + (n < 0);
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (n < 0)
		str[0] = '-';
	while (c)
	{
		str[--len] = (c % 10) + '0';
		c = c / 10;
	}
	return (str);
}
