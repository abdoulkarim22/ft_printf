/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_lower.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 17:42:30 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 18:58:37 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex_lower(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 16)
	{
		count += ft_print_hex_lower(n / 16);
	}
	if (count < 0)
	{
		return (-1);
	}
	count += ft_print_char("0123456789abcdef"[n % 16]);
	return (count);
}
