/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalorsan <aalorsan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:23:14 by aalorsan          #+#    #+#             */
/*   Updated: 2026/01/12 13:55:59 by aalorsan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_hex(unsigned long n, char format)
{
	char	*base;
	int		count;

	count = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	else if (format == 'X')
		base = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_putnbr_hex(n / 16, format);
	count += ft_putchar(base[n % 16]);
	return (count);
}

int	ft_putptr(void *p)
{
	unsigned long	addr;
	int				count;

	count = 0;
	addr = (unsigned long)p;
	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count += write(1, "0x", 2);
	count += ft_putnbr_hex(addr, 'x');
	return (count);
}
