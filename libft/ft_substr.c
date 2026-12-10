/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:33:31 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/09 16:35:11 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*contingency_ft(size_t i)
{
	char	*final;

	(void)i;
	final = malloc(1);
	if (final == NULL)
		return (NULL);
	final[0] = '\0';
	return (final);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	slen;
	size_t	total;
	char	*final;

	i = 0;
	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	total = slen - start;
	if (total > len)
		total = len;
	if (start > slen)
	{
		final = (contingency_ft(i));
		return (final);
	}
	final = malloc(total + 1);
	if (final == NULL)
		return (NULL);
	while (i < len && s[start])
		final[i++] = s[start++];
	final[i] = '\0';
	return (final);
}
