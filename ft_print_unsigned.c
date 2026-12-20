/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 22:15:56 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/20 23:47:06 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int n)
{
	int	i;
	int	ret;

	i = 0;
	ret = 0;
	if (n / 10)
	{
		ret = ft_print_unsigned(n / 10);
		if (ret < 0)
			return (-1);
		i = i + ret;
	}
	if (ft_print_char(n % 10 + '0') < 0)
		return (-1);
	i++;
	return (i);
}
