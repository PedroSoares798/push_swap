/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:42:16 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/10 13:12:08 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t		i;
	size_t		len;
	char		target;
	const char	*point;

	target = (char)c;
	i = 0;
	len = ft_strlen(s);
	while (i <= len)
	{
		if (s[i] == target)
		{
			point = &s[i];
			return ((char *) point);
		}
		i++;
	}
	return (NULL);
}

// int	main(int argc, char **argv)
// {
// 	(void)argc;
// 	printf("%s\n", ft_strchr(argv[1], atoi(argv[2])));
// 	return (0);
// }
