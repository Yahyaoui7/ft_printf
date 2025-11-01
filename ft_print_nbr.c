/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 09:48:16 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/11/01 09:42:02 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	long	nbr;
	int		len;

	nbr = n;
	len = 0;
	if (nbr < 0)
	{
		len += ft_print_char('-');
		nbr *= -1;
	}
	if (nbr >= 10)
		len += ft_print_nbr(nbr / 10);
	len += ft_print_char((nbr % 10) + '0');
	return (len);
}
