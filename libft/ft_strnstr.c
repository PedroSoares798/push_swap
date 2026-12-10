/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:48:38 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/06 15:48:52 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int		i;
	int					j;
	int					length;
	const char			*point;

	i = 0;
	j = 0;
	length = ft_strlen(little);
	if (length == 0)
		return ((char *)big);
	while (big[i] && i < len)
	{
		if (big[i] == little[j])
			point = &big[i];
		while (big[i + j] == little[j] && (i + j) < len)
		{
			if (j == length - 1)
				return ((char *)point);
			j++;
		}
		i++;
		j = 0;
	}
	return (NULL);
}
