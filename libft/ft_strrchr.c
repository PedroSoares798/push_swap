/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:42:30 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/06 15:29:56 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t		i;
	size_t		len;
	char		*point;

	i = 0;
	len = ft_strlen(s);
	point = NULL;
	while (i <= len)
	{
		if (s[i] == (char)c)
			point = (char *)&s[i];
		i++;
	}
	return (point);
}

// int	main(int argc, char **argv)
// {
// 	(void)argc;
// 	printf("%s\n", ft_strrchr(argv[1], atoi(argv[2])));
// 	return (0);
// }
