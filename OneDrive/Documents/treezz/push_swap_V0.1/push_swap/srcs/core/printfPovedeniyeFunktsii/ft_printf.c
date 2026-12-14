/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: login <login@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 00:00:00 by login             #+#    #+#             */
/*   Updated: 2026/12/13 00:00:00 by login            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_conv(int fd, char c, va_list *ap)
{
	if (c == 'd' || c == 'i')
		return (ft_putnbr_fd(va_arg(*ap, int), fd));
	if (c == 's')
		return (ft_putstr_fd(va_arg(*ap, char *), fd));
	if (c == 'c')
		return (ft_putchar_fd((char)va_arg(*ap, int), fd));
	if (c == 'f')
		return (ft_putfloat_fd(va_arg(*ap, double), fd));
	if (c == '%')
		return (ft_putchar_fd('%', fd));
	return (0);
}

/* Like printf, but writes to fd. Supports %d %i %s %c %f (2 decimals) %%. */
int	ft_printf(int fd, const char *fmt, ...)
{
	va_list	ap;
	int		len;
	int		i;

	va_start(ap, fmt);
	len = 0;
	i = 0;
	while (fmt[i])
	{
		if (fmt[i] == '%' && fmt[i + 1])
		{
			len += print_conv(fd, fmt[i + 1], &ap);
			i++;
		}
		else
			len += ft_putchar_fd(fmt[i], fd);
		i++;
	}
	va_end(ap);
	return (len);
}
