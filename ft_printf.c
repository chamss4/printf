/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 06:39:01 by chamchic          #+#    #+#             */
/*   Updated: 2025/12/08 17:20:24 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check(va_list ap, const char f)
{
	if (f == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (f == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (f == 'p')
		return (ft_putptr(va_arg(ap, unsigned long long)));
	else if (f == 'd' || f == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (f == 'u')
		return (ft_putunsnbr(va_arg(ap, unsigned int)));
	else if (f == 'x' || f == 'X')
		return (ft_puthex(va_arg(ap, unsigned int), f));
	else if (f == '%')
		return (ft_putchar('%'));
	else
		return (-1);
	return (0);
}

int	ft_printf(const char *s, ...)
{
	va_list	ap;
	int		i;
	int		len;

	va_start(ap, s);
	i = 0;
	len = 0;
	if (!s)
		return (-1);
	while (s[i])
	{
		if (s[i] == '%')
		{
			if (!s[i + 1])
				return (-1);
			len += ft_check(ap, s[i + 1]);
			i++;
		}
		else
			len += ft_putchar(s[i]);
		i++;
	}
	va_end(ap);
	return (len);
}
