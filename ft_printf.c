/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:59:23 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/11/01 15:46:22 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_format(char c)
{
	char	*arr;
	int		i;

	arr = "cspdiuxX%";
	i = 0;
	while (arr[i])
	{
		if (c == arr[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	ptr;
	int		len;
	int		i;

	if (!format)
		return (-1);
	va_start(ptr, format);
	len = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && check_format(format[i + 1]))
		{
			ft_format_checker(&ptr, format[i + 1], &len);
			i++;
		}
		else if (format[i] == '%' && !check_format(format[i + 1]))
			len += ft_print_char('%');
		else
			len += ft_print_char(format[i]);
		i++;
	}
	va_end(ptr);
	return (len);
}
