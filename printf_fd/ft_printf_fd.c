/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:05:54 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/10 17:39:05 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_fd.h"

static int	ft_argcheck(int fd, char x, va_list *args)
{
	if (x == 'c')
		return (ft_putchar(fd, va_arg(*args, int)));
	else if (x == 'd' || x == 'i')
		return (ft_putnbr(fd, va_arg(*args, int)));
	else if (x == 's')
		return (ft_putstr(fd, va_arg(*args, char *)));
	else if (x == 'u')
		return (ft_putunbr(fd, va_arg(*args, int)));
	else if (x == 'x')
		return (ft_putnbr_base(fd, va_arg(*args, unsigned int),
				"0123456789abcdef"));
	else if (x == 'X')
		return (ft_putnbr_base(fd, va_arg(*args, unsigned int),
				"0123456789ABCDEF"));
	else if (x == 'p')
		return (ft_putptr(fd, va_arg(*args, void *)));
	else if (x == 'f')
		return (ft_putfloat(fd, va_arg(*args, double)));
	else
	{
		if (ft_putchar(fd, '%') == -1 || ft_putchar(fd, x) == -1)
			return (-1);
		return (2);
	}
}

int	ft_readformat(int fd, const char *format, va_list *args)
{
	size_t	i;
	int		len;
	int		safe;

	i = 0;
	len = 0;
	safe = 0;
	while (format[i])
	{
		if (format[i] != '%' || (format[i] == '%' && format[i + 1] == '\0'))
		{
			if (ft_putchar(fd, format[i]) == -1)
				return (-1);
			len++;
		}
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			len += ft_argcheck(fd, format[i++ + 1], args);
		}
		if (len == safe - 1)
			return (-1);
		safe = len;
		i++;
	}
	return (len);
}

int	ft_printf_fd(int fd, const char *format, ...)
{
	int		len;
	va_list	args;

	va_start(args, format);
	len = ft_readformat(fd, format, &args);
	va_end(args);
	return (len);
}
