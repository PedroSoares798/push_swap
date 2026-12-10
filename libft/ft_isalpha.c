/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:28:55 by jcalha            #+#    #+#             */
/*   Updated: 2026/10/28 14:56:12 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

int	ft_isalpha(int c)

{
	if ((c >= 'a' && c <= 'z' ) || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

// int	main(int argc, char **argv)
// {
// 	if (argc != 2)
// 		return(0);
// 	printf("%d\n", ft_isalpha(atoi(argv[1])));
// 	return(0);
// }
