/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:44:39 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/12 20:00:38 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
// #include <stdio.h>

static int	length_ft(int n)
{
	int	length;

	length = 0;
	while (n != 0)
	{
		length++;
		n = n / 10;
	}
	return (length);
}

static char	*print_numbers(int n, int length, char *final)
{
	int		i;
	int		check;
	long	ln;

	ln = n;
	i = length - 1;
	check = 0;
	if (ln < 0)
	{
		ln = ln * -1;
		check = 1;
	}
	while (i >= 0)
	{
		final[i] = (ln % 10) + 48;
		i--;
		ln = ln / 10;
	}
	if (check == 1)
		final[0] = '-';
	final[length] = '\0';
	return (final);
}

char	*ft_itoa(int n)
{
	int		length;
	char	*final;

	length = length_ft(n);
	if (n < 0 || n == 0)
		length++;
	final = malloc((length + 1) * sizeof(char));
	if (final == NULL)
		return (NULL);
	final = print_numbers(n, length, final);
	return (final);
}

// int	main (int argc, char **argv)
// {
// 	(void)argc;
// 	(void)argv;
// 	char *final = ft_itoa(12234566789);
// 	printf("%s\n", final);
// 	free (final);
// 	return (0);
// }
