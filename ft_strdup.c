/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:03:20 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/17 16:39:14 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *source)
{
	char	*src;
	size_t	len;
	size_t	i;
	char	*array;

	src = (char *)source;
	len = ft_strlen(src);
	i = 0;
	array = malloc(len * (sizeof(char)) + 1);
	if (array)
	{
		while (source[i] != '\0')
		{
			array[i] = source[i];
			i++;
		}
		array[i] = '\0';
		return (array);
	}
	else
		return (NULL);
}
/*
int	main(void)
{
	const char	*source = "This is a normal test";

	ft_strdup(source);
	return (0);
}
*/
