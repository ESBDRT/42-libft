/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:11:50 by edrouet           #+#    #+#             */
/*   Updated: 2026/01/26 17:58:26 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strrchr(const char *string, int searchedChar)
{
	char	target;
	char	*str;
	int		i;

	target = (char)searchedChar;
	str = (char *)string;
	i = ft_strlen(str);
	while (str[i] != target && i != 0)
		i--;
	if (str[i] == target)
		return (&str[i]);
	return (NULL);
}

// int	main(void)
// {
// 	const char	*str = "Hello worlzd.ber";
// 	int			searchedChar;

// 	searchedChar = 46;
// 	printf("%s", ft_strrchr(str, searchedChar));
// 	return (0);
// }

