/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 19:39:45 by edrouet           #+#    #+#             */
/*   Updated: 2025/12/08 20:54:18 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t elementCount, size_t elementSize)
{
	size_t	total_size;
	void	*ptr;

	total_size = elementCount * elementSize;
	if (total_size >= INT_MAX)
		return (NULL);
	ptr = malloc(total_size);
	if (ptr)
	{
		ft_memset(ptr, 0, total_size);
		return (ptr);
	}
	else
		return (NULL);
}
/*
int	main(void)
{
	size_t	elementCount;
	size_t	elementSize;

	elementCount = 5;
	elementSize = 1;
	return (0);
}
*/
