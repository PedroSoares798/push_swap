/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:44:10 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/13 16:35:03 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"
#include <stdlib.h>

static void	free_ft(char **arr, int words)
{
	while (words > 0)
	{
		words--;
		free(arr[words]);
	}
	free(arr);
}

static int	word_count(char const *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			words++;
		i++;
	}
	return (words);
}

static int	check_length(char const *s, int i, char c)
{
	int	length;

	length = 0;
	while (s[i] && s[i] != c)
	{
		length++;
		i++;
	}
	return (length);
}

static char	**create_strings(char const *s, char **final, char c)
{
	int		i;
	int		j;
	int		arr;

	i = 0;
	arr = 0;
	while (arr < word_count(s, c))
	{
		j = 0;
		while (s[i] == c)
			i++;
		final[arr] = malloc((check_length(s, i, c) + 1) * sizeof(char));
		if (!final[arr])
			return (free_ft(final, arr), NULL);
		while (s[i] != c && s[i])
			final[arr][j++] = s[i++];
		final[arr][j] = '\0';
		arr++;
	}
	final[arr] = NULL;
	return (final);
}

char	**ft_split(char const *s, char c)
{
	char	**final;

	if (!s)
		return (NULL);
	final = malloc((word_count(s, c) + 1) * sizeof(char *));
	if (final == NULL)
		return (NULL);
	final = create_strings(s, final, c);
	return (final);
}

// int	main(void)
// {
// 	int	i = 0;

// 	char **smiles = ft_split("  hello   world  ", ' ');
// 	while (smiles[i])
// 	{
// 		printf("%s\n", smiles[i]);
// 		i++;
// 	}
// 	free_ft(smiles, i);
// 	return (0);
// }
