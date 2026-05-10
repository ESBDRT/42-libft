/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:37:51 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/17 14:15:02 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *pointer1, const void *pointer2, size_t size)
{
	size_t			i;
	unsigned char	*array;
	unsigned char	*array2;

	if (size <= 0)
		return (0);
	array = (unsigned char *)pointer1;
	array2 = (unsigned char *)pointer2;
	i = 0;
	while (i < size - 1 && array[i] == array2[i])
		i++;
	return (array[i] - array2[i]);
}
/*
int	main(void)
{
	int array [5] = { 10, 10 , 30 , 40 , 50};
	int array2 [5] = { 10, 20 , 30 , 40 , 50};
	ft_memcmp(array, array2, 5);
	return (0);
}
*/
