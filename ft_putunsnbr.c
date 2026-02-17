/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsnbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 10:22:37 by chamchic          #+#    #+#             */
/*   Updated: 2025/12/06 10:22:42 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putunsnbr(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_putunsnbr(n / 10);
	len += ft_putchar(n % 10 + '0');
	return (len);
}
