/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lobauer <lobauer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:39:26 by lobauer           #+#    #+#             */
/*   Updated: 2026/12/20 23:06:36 by lobauer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_print_nbr(int n)
{
	long int	nb;
	int			i;
	int			ret;

	nb = n;
	i = 0;
	if (nb < 0)
	{
		if (ft_print_char('-') < 0)
			return (-1);
		nb = -nb;
		i++;
	}
	if (nb / 10)
	{
		ret = ft_print_nbr(nb / 10);
		if (ret < 0)
			return (-1);
		i = i + ret;
	}
	if (ft_print_char((nb % 10) + '0') < 0)
		return (-1);
	i++;
	return (i);
}
