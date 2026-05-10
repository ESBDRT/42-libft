/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:07:39 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/11 18:12:54 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *string, int searchedChar)
{
	int		i;
	char	target;
	char	*str;

	i = 0;
	target = (char)searchedChar;
	str = (char *)string;
	while (str[i] != target && str[i] != '\0')
		i++;
	if (str[i] == target)
		return (&str[i]);
	else
		return (NULL);
}
/*
int	main(void)
{
	const char	*str = "Hello worlzd";
	int			searchedChar;

	searchedChar = 122;
	ft_strchr(str, searchedChar);
	return (0);
}
*/