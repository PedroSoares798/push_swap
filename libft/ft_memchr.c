/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:42:45 by jcalha            #+#    #+#             */
/*   Updated: 2026/10/29 17:54:03 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*tracker;
	unsigned char	a;

	tracker = (unsigned char *)s;
	a = (unsigned char)c;
	while (n > 0)
	{
		if (*tracker == a)
			return (tracker);
		tracker++;
		n--;
	}
	return (NULL);
}

// int	main(void)
// {
// 	unsigned char arr = 'A';
// 	unsigned long int c = 3;
// 	unsigned char str[9] = "aaaaAaaa";
// 	unsigned char *final = (unsigned char *)ft_memchr(str, arr, c);
// 	printf("%s\n", final);
// 	return(0);
// }
