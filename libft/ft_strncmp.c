/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:42:39 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/03 15:09:52 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while ((s1[i] && s2[i]) && (s1[i] == s2[i]) && (n - 1) > i)
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

// int	main(int argc, char **argv)
// {
// 	if (argc != 4)
// 		return (0);
// 	printf("%d\n", ft_strncmp(argv[1], argv[2], (unsigned long)atoi(argv[3])));
// 	return (0);
// }
