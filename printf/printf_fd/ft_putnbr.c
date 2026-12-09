/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:27:27 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 17:12:49 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

static int	putnbrnbr(int fd, int n)
{
	char	c;

	if (n / 10 != 0)
		putnbrnbr(fd, n / 10);
	c = (n % 10) + '0';
	if (ft_putchar(fd, c) == -1)
		return (-1);
	return (0);
}

int	ft_putnbr(int fd, int n)
{
	int	len;
	int	total;

	len = 0;
	if (n == -2147483648)
	{
		write (fd, "-2147483648", 11);
		return (11);
	}
	if (n < 0 || n == 0)
	{
		if (n < 0)
			write (fd, "-", 1);
		n = -n;
		len++;
	}
	total = n;
	while (total != 0)
	{
		total /= 10;
		len++;
	}
	if (putnbrnbr(fd, n) == -1)
		return (-1);
	return (len);
}
