/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:39:26 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/20 17:39:54 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_print_f.h"

int	ft_print_nbr(int n)
{
	char	*str;
	int		ret;

	str = ft_itoa(n);
	if (!str)
		return (-1);
	ret = ft_print_str(str);
	free(str);
	return (ret);
}
