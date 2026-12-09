/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:21:11 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/17 15:06:49 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(int c);
int	ft_putnbr_base(unsigned int n, char *base);
int	ft_putnbr(int n);
int	ft_putptr(void *ptr);
int	ft_putstr(char *str);
int	ft_putunbr(unsigned int n);

#endif