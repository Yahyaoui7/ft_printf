/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:08:03 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/11/01 09:42:20 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_ptr(unsigned long p)
{
	int	len;

	len = 0;
	if (p >= 16)
		len += ft_puthex_ptr(p / 16);
	len += ft_print_char("0123456789abcdef"[p % 16]);
	return (len);
}

int	ft_print_ptr(unsigned long p)
{
	int	len;

	if (p == 0)
		return (ft_print_str("(nil)"));
	len = 0;
	len += ft_print_str("0x");
	len += ft_puthex_ptr(p);
	return (len);
}
