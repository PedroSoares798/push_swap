/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:17:46 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/10 18:21:58 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

static int	ft_putnum(int fd, int n, int times, int size)
{
	char	c;
	int 	dot;

	dot = 0;
	if (times == 2)
		dot = 1;
	if (times < size)
		ft_putnum(fd, n / 10, times + 1, size);
	if (dot)
	{
		if (ft_putchar(fd, '.') == -1)
		return (-1);
	}
	c = (n % 10) + '0';
	if (ft_putchar(fd, c) == -1)
		return (-1);
	return (0);
}

static int	ft_calculate_num(int fd, int n)
{
	int	len;
	int	total;
	int size;

	len = 0;
	total = n;
	if (n < 1000)
		size = 3;
	else
		size = 4;
	while (total != 0)
	{
		total /= 10;
		len++;
	}
	if (ft_putnum(fd, n, 1, size) == -1)
		return (-1);
	return (len + 1);
}

int ft_putfloat(int fd, double n)
{
	int num;

	if (n == 100)
	{
		write(fd, "100.00", 6);
		return (6);
	}
	else if (n == 0)
	{
		write(fd, "00.00", 5);
		return (5);
	}
	num = (int)(n * 100);
	return (ft_calculate_num(fd, num));
}

