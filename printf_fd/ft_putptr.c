/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:28:26 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 17:12:52 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

static int	ft_putptr_base(int fd, unsigned long int n)
{
	char	ptrnbr[16];
	char	*base;
	int		i;
	int		size;

	i = 0;
	base = "0123456789abcdef";
	if (n == 0)
	{
		ptrnbr[i++] = base[0];
	}
	while (n > 0)
	{
		ptrnbr[i] = base[n % 16];
		n = n / 16;
		i++;
	}
	size = i;
	while (i > 0)
	{
		i--;
		if (ft_putchar(fd, ptrnbr[i]) == -1)
			return (-1);
	}
	return (size);
}

int	ft_putptr(int fd, void *ptr)
{
	int				len;

	len = 0;
	if (!ptr)
		return (write (fd, "(nil)", 5));
	if (write(fd, "0x", 2) == -1)
		return (-1);
	len = ft_putptr_base(fd, (unsigned long)ptr);
	if (len == -1)
		return (-1);
	len += 2;
	return (len);
}
