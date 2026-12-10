/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:41:30 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/09 18:46:58 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned long int		i;
	unsigned const char		*temp;
	unsigned char			*hold;

	hold = (unsigned char *)dest;
	temp = (unsigned const char *)src;
	if (temp < hold)
	{
		i = n;
		while (i > 0)
		{
			i--;
			hold[i] = temp[i];
		}
	}
	else if (temp > hold)
	{
		i = 0;
		while (i < n)
		{
			hold[i] = temp[i];
			i++;
		}
	}
	return (dest);
}

// int	main(void)
// {
// 	unsigned long int c = 5;
// 	unsigned char str2[9] = "aaaaAaaa";
// 	unsigned char str1[9];
// 	unsigned char *final = (unsigned char *)ft_memmove(str1, str2, c);
// 	printf("%s\n", final);
// 	return(0);
// }
