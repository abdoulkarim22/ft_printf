/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_upper.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 17:54:05 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 18:59:21 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex_upper(unsigned int num)
{
	int	count;

	count = 0;
	if (num >= 16)
	{
		count += ft_print_hex_upper(num / 16);
	}
	if (count < 0)
		return (-1);
	count += ft_print_char("0123456789ABCDEF"[num % 16]);
	return (count);
}
