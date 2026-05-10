/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:37:57 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/17 16:03:10 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *destination, const void *source, size_t size)
{
	size_t	i;
	char	*dest;
	char	*src;

	if (!destination && !source)
		return (NULL);
	dest = (char *)destination;
	src = (char *)source;
	i = 0;
	while (i < size)
	{
		dest[i] = src[i];
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
	char dest [] = {0,0,0,0,0};
	const char source [] = {10,20,30,40,50};
	ft_memcpy(dest, source, 5);
	return (0);
}
*/
