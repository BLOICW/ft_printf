/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:22:56 by lobauer           #+#    #+#             */
/*   Updated: 2026/11/03 20:21:54 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t lsize)
{
	size_t	i;
	size_t	j;
	size_t	destlen;
	size_t	srclen;

	destlen = 0;
	while (dest[destlen] && destlen < lsize)
		destlen++;
	srclen = 0;
	while (src[srclen])
		srclen++;
	if (destlen >= lsize)
		return (destlen + srclen);
	i = destlen;
	j = 0;
	while (i + 1 < lsize && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (destlen + srclen);
}
