/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:43:00 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/05 13:06:03 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*strone;
	unsigned char	*strtwo;

	if (!s1 || !s2 || n == 0)
		return (0);
	strone = (unsigned char *)s1;
	strtwo = (unsigned char *)s2;
	while (n > 1 && *strone == *strtwo && (strone != NULL && strtwo != NULL))
	{
		n--;
		strone++;
		strtwo++;
	}
	return (*strone - *strtwo);
}
// int	main()
// {
// 	printf("%d\n", ft_memcmp("abc", "abc", 3));
// 	return (0);
// }