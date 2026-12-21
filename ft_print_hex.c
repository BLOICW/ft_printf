/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:53:17 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/21 21:53:03 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int n, int uppercase)
{
	char	*base;
	int		i;
	int		ret;

	base = "0123456789abcdef";
	if (uppercase)
		base = "0123456789ABCDEF";
	i = 0;
	ret = 0;
	if (n / 16)
	{
		ret = ft_print_hex((n / 16), uppercase);
		if (ret < 0)
			return (-1);
		i = i + ret;
	}
	if ((ft_print_char(base[n % 16])) < 0)
		return (-1);
	i++;
	return (i);
}
