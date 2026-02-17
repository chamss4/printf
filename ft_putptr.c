/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 09:41:01 by chamchic          #+#    #+#             */
/*   Updated: 2025/12/06 12:11:57 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_putptr_hex(unsigned long long n)
{
	char	*base;
	int		len;

	len = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		len += ft_putptr_hex(n / 16);
	len += ft_putchar(base[n % 16]);
	return (len);
}

int	ft_putptr(unsigned long long n)
{
	int	len;

	if (n == 0)
		return (ft_putstr("(nil)"));
	len = 0;
	len += ft_putstr("0x");
	len += ft_putptr_hex(n);
	return (len);
}
