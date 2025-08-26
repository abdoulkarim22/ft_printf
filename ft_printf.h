/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 20:56:09 by absouman          #+#    #+#             */
/*   Updated: 2025/08/23 21:08:49 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);

int		ft_print_char(char c);
int		ft_print_str(char *str);
int		ft_print_unsigned(unsigned int nbr);
int		ft_print_nbr(int nbr);
int		ft_print_hex_lower(unsigned int n);
int		ft_print_hex_upper(unsigned int num);
int		ft_print_ptr(void *ptr);

#endif