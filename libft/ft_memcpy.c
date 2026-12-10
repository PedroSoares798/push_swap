/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:41:21 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/03 18:43:34 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*hold;

	if (n == 0)
		return (dest);
	if (!dest || !src)
		return (NULL);
	hold = (unsigned char *)dest;
	while (n > 0)
	{
		*hold = *(unsigned char *)src;
		n--;
		src++;
		hold++;
	}
	return (dest);
}
