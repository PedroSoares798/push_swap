/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:28:18 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 17:12:46 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

int	ft_putnbr_base(int fd, unsigned int n, char *base)
{
	char	basenbr[8];
	int		i;
	int		size;

	i = 0;
	if (n == 0)
	{
		basenbr[i] = base[0];
		i++;
	}
	while (n > 0)
	{
		basenbr[i] = base[n % 16];
		n = n / 16;
		i++;
	}
	size = i;
	while (i > 0)
	{
		i--;
		if (ft_putchar(fd, basenbr[i]) == -1)
			return (-1);
	}
	return (size);
}
