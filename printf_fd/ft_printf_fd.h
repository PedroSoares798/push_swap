/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_fd.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:21:11 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/10 16:40:48 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_FD_H
# define FT_PRINTF_FD_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf_fd(int fd, const char *format, ...);
int	ft_putchar(int fd, int c);
int	ft_putnbr_base(int fd, unsigned int n, char *base);
int	ft_putnbr(int fd, int n);
int	ft_putptr(int fd, void *ptr);
int	ft_putstr(int fd, char *str);
int	ft_putunbr(int fd, unsigned int n);
int ft_putfloat(int fd, double n);

#endif