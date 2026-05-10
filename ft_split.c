/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 14:15:11 by edrouet           #+#    #+#             */
/*   Updated: 2025/12/10 12:28:34 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_sep(char c, char sep)
{
	return (c == sep);
}

static int	count_words(char const *s, char sep)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && ft_is_sep(s[i], sep))
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && !ft_is_sep(s[i], sep))
				i++;
		}
	}
	return (count);
}

static char	*ft_strdup_r(char const *src, int start, int end)
{
	char	*arr;
	int		i;

	arr = malloc(sizeof(char) * (end - start + 1));
	if (!arr)
		return (NULL);
	i = 0;
	while (i < end - start)
	{
		arr[i] = src[start + i];
		i++;
	}
	arr[i] = '\0';
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;
	int		start;
	int		pos;

	if (!s)
		return (NULL);
	tab = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	i = 0;
	pos = 0;
	while (s[i])
	{
		while (s[i] && ft_is_sep(s[i], c))
			i++;
		start = i;
		while (s[i] && !ft_is_sep(s[i], c))
			i++;
		if (start < i)
			tab[pos++] = ft_strdup_r(s, start, i);
	}
	tab[pos] = (NULL);
	return (tab);
}

int main(int argc, char const **argv)
{
	char **result = ft_split(argv[1], 32);
	int i = 0;

	(void)argc;
	while (result[i] != NULL)
	{
		printf("%s\n", result[i]);
		free(result[i]);
		i++;
	}
	free(result);
	return 0;
}
