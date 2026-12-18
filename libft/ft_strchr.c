/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:56:55 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/06 17:21:15 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	target;
	size_t			i;

	target = c;
	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == target)
			return ((char *)(s + i));
		i++;
	}
	if (target == '\0')
		return ((char *)(s + i));
	return (NULL);
}
