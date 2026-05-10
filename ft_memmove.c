/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:38:02 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/10 19:36:17 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *destination, const void *source, size_t size)
{
	size_t	i;
	char	*dest;
	char	*src;

	i = 0;
	dest = (char *)destination;
	src = (char *)source;
	if (dest < src)
	{
		while (i < size)
		{
			dest[i] = src[i];
			i++;
		}
	}
	else if (dest > src)
	{
		i = size;
		while (i > 0)
		{
			i--;
			dest[i] = src[i];
		}
	}
	return (destination);
}
/*
int	main(void)
{
	char dest[50] = "Bonjour a tous";
	const char	*src = "Je t'ecris dessus";
	size_t		size;

	size = 20;
	ft_memmove(dest, src, size);
	return (0);
}
*/
