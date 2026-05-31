/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pgois-wa <pgois-wa@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 15:23:37 by pgois-wa          #+#    #+#             */
/*   Updated: 2026/04/27 15:23:38 by pgois-wa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	int		last_pos;
	char	a;

	i = 0;
	last_pos = -1;
	a = (char)c;
	while (1)
	{
		if (s[i] == a)
		{
			last_pos = i;
		}
		if (s[i] == '\0')
		{
			break ;
		}
		i++;
	}
	if (last_pos == -1)
		return (NULL);
	else
		return ((char *)&s[last_pos]);
}
