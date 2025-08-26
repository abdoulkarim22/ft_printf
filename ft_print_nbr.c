/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 15:01:03 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 21:22:03 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int nbr)
{
	int	count;
	int	res;

	count = 0;
	if (nbr == -2147483648)
		return (ft_print_str ("-2147483648"));
	if (nbr < 0)
	{
		count += ft_print_char('-');
		if (count == -1)
			return (-1);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		res = ft_print_nbr(nbr / 10);
		if (res == -1)
			return (-1);
		count += res;
	}
	res = ft_print_char(nbr % 10 + '0');
	if (res == -1)
		return (-1);
	count += res;
	return (count);
}
