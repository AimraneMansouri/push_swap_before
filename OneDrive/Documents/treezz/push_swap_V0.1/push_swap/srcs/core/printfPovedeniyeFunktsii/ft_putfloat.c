/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: login <login@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 00:00:00 by login             #+#    #+#             */
/*   Updated: 2026/12/13 00:00:00 by login            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* Prints n with exactly 2 decimals, rounded: 49.925 -> 49.93. */
int	ft_putfloat_fd(double n, int fd)
{
	long	v;
	int		len;

	len = 0;
	if (n < 0)
	{
		len += ft_putchar_fd('-', fd);
		n = -n;
	}
	v = (long)(n * 100.0 + 0.5);
	len += ft_putnbr_fd(v / 100, fd);
	len += ft_putchar_fd('.', fd);
	if (v % 100 < 10)
		len += ft_putchar_fd('0', fd);
	len += ft_putnbr_fd(v % 100, fd);
	return (len);
}
