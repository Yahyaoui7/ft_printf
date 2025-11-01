/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_checker.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:13:09 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/11/01 09:42:34 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_format_checker(va_list *ptr, char type, int *len)
{
	if (type == 'c')
		*len += ft_print_char(va_arg(*ptr, int));
	else if (type == 's')
		*len += ft_print_str(va_arg(*ptr, char *));
	else if (type == 'p')
		*len += ft_print_ptr((unsigned long)va_arg(*ptr, void *));
	else if (type == 'd' || type == 'i')
		*len += ft_print_nbr(va_arg(*ptr, int));
	else if (type == 'u')
		*len += ft_print_unsigned(va_arg(*ptr, unsigned int));
	else if (type == 'x' || type == 'X')
		*len += ft_print_hex(va_arg(*ptr, unsigned int), type);
	else if (type == '%')
		*len += ft_print_char('%');
}
