/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 21:44:01 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/21 23:42:06 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_long_hex(unsigned long n)
{
	char	*base;
	int		i;
	int		ret;

	base = "0123456789abcdef";
	i = 0;
	if (n / 16)
	{
		ret = ft_long_hex(n / 16);
		if (ret < 0)
			return (-1);
		i = i + ret;
	}
	ret = ft_print_char(base[n % 16]);
	if (ret < 0)
		return (-1);
	return (i + ret);
}

int	ft_print_ptr(void *ptr)
{
	int		ret;

	if (!ptr)
		return (ft_print_str("(nil)"));
	ret = (ft_print_str("0x"));
	if (ret < 0)
		return (-1);
	ret = ft_long_hex((unsigned long)ptr);
	if (ret < 0)
		return (-1);
	return (2 + ret);
}
