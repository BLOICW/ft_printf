/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:00:18 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/06 17:22:30 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	target;
	const char		*last;
	size_t			i;

	target = c;
	last = NULL;
	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == target)
			last = s + i;
		i++;
	}
	if (target == '\0')
		return ((char *)(s + i));
	return ((char *)last);
}
