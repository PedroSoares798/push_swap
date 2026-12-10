/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:48:31 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/09 19:10:45 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

static	void	write_number(int n, int fd)
{
	char	c;

	if (n / 10 != 0)
		write_number(n / 10, fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = n * -1;
	}
	write_number(n, fd);
}

// #include <stdio.h>

// void ft_putnbr(int nb)
// {
// 	char c;
// 	int sign;

// 	sign = 2 * (nb >= 0) - 1;
// 	if (nb > -10 && nb < 10)
// 	{
// 		c = 48 + (nb *sign);
// 		write(1, &c, 1);
// 	}
// 	else
// 	{
// 		ft_putnbr(nb / 10);
// 		ft_putnbr(nb % 10);
// 	}
// }

// int main(void)
// {
// 	int nb = 123;

// 	if (nb < 0)
// 		write(1, "-", 1);
// 	ft_putnbr(nb);
// 	return 0;
// }
