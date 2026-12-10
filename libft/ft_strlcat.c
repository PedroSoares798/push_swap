/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:41:49 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/14 16:31:19 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (i < size && dst[i])
		i++;
	len = ft_strlen(src);
	if (i == size)
		return (len + size);
	ft_strlcpy(dst + i, src, size - i);
	return (i + len);
}

// int main(int argc, char *argv[])
// {
// 	(void)argc;
// 	printf("%zu\n", ft_strlcat(argv[1], argv[2], atoi(argv[3])));
// 	return 0;
// }

// #include <string.h>

// size_t	ft_strlcat(char *dst, const char *src, size_t size)
// {
// 	size_t	i;
// 	size_t	start;
// 	size_t	final;

// 	i = 0;
// 	start = ft_strlen(dst);
// 	final = size - start - 1;
// 	if (size > start && size > 0)
// 	{
// 		while (src[i] && final > 0)
// 		{
// 			dst[start + i] = src[i];
// 			i++;
// 			final--;
// 		}
// 		dst[start + i] = '\0';
// 		return (start + ft_strlen(src));
// 	}
// 	else
// 		return (ft_strlen(src) + size);
// }

// int	main()
// {
// 	char dst[3] = "Hi";
// 	//const char *src = "Lisboa";
// 	printf("%zu\n", ft_strlcat(dst, "Lisboa", 20));
// 	printf("%s\n", dst);
// 	return (0);
// }
