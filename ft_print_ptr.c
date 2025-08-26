/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 19:50:37 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 21:23:05 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex(unsigned long nbr)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nbr >= 16)
		count += ft_print_hex(nbr / 16);
	count += ft_print_char(base[nbr % 16]);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;

	addr = (unsigned long)ptr;
	count = 0;
	count += write(1, "0x", 2);
	if (count < 0)
	{
		return (-1);
	}
	if (addr == 0)
		count += ft_print_char('0');
	else
		count += ft_print_hex(addr);
	return (count);
}
