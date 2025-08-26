/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 15:25:55 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 21:23:47 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int nbr)
{
	int	count;
	int	res;

	count = 0;
	if (nbr >= 10)
	{
		res = ft_print_unsigned(nbr / 10);
		if (res == -1)
			return (-1);
		count += res;
	}
	res = ft_print_char((nbr % 10) + '0');
	if (res == -1)
		return (-1);
	count += res;
	return (count);
}
