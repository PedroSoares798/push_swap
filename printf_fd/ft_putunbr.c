/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:28:54 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 17:12:58 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

static int	putunbrnbr(int fd, unsigned int n)
{
	char	c;

	if (n / 10 != 0)
		putunbrnbr(fd, n / 10);
	c = (n % 10) + '0';
	if (ft_putchar(fd, c) == -1)
		return (-1);
	return (0);
}

int	ft_putunbr(int fd, unsigned int n)
{
	int				len;
	unsigned int	total;

	len = 0;
	if (n == 0)
		len++;
	total = n;
	while (total != 0)
	{
		total /= 10;
		len++;
	}
	if (putunbrnbr(fd, n) == -1)
		return (-1);
	return (len);
}
