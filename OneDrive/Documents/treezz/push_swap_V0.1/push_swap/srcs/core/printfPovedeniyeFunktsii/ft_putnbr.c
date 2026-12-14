/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: login <login@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 00:00:00 by login             #+#    #+#             */
/*   Updated: 2026/12/13 00:00:00 by login            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_fd(char c, int fd)
{
	return ((int)write(fd, &c, 1));
}

int	ft_putstr_fd(char *s, int fd)
{
	int	len;

	if (!s)
		return (ft_putstr_fd("(null)", fd));
	len = 0;
	while (s[len])
		len++;
	return ((int)write(fd, s, len));
}

int	ft_putnbr_fd(long n, int fd)
{
	int	len;

	len = 0;
	if (n < 0)
	{
		len += ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n >= 10)
		len += ft_putnbr_fd(n / 10, fd);
	len += ft_putchar_fd('0' + n % 10, fd);
	return (len);
}
