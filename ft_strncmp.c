/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:38:21 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/15 15:17:13 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *first, const char *second, size_t length)
{
	size_t	i;

	i = 0;
	if (length == 0)
		return (0);
	while (first[i] == second[i] && i < length - 1
		&& first[i] != '\0' && second[i] != '\0')
			i++;
	return ((unsigned char)first[i] - (unsigned char)second[i]);
}
/*
int	main(void)
{
	const char	*first = "aaaa";
	const char	*second = "aaaa";
	size_t		lenght;

	lenght = 4;
	ft_strncmp(first, second, lenght);
	return (0);
}
*/
