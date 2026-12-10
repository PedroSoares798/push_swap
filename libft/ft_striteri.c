/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:45:50 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/09 16:27:01 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int		i;
	char	*ptr;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		ptr = &s[i];
		f(i, ptr);
		i++;
	}
}
