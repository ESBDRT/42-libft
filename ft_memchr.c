/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:48:14 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/18 11:41:00 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *memoryBlock, int searchedChar, size_t size)
{
	size_t			i;
	unsigned char	*buffer;
	unsigned char	c;

	buffer = (unsigned char *)memoryBlock;
	c = (unsigned char)searchedChar;
	i = 0;
	while (i < size)
	{
		if (buffer[i] == c)
			return ((void *)&buffer[i]);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	const char	*memoryBlock = "bonjourno";
// 	int			searchedChar;
// 	size_t		size;

// 	searchedChar = 'n';
// 	size = 2;
// 	printf("%p\n", ft_memchr(memoryBlock, searchedChar, size));
// 	return (0);
// }
