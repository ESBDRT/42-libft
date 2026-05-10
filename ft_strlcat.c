/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:54:13 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/15 14:58:41 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	y;
	size_t	len;

	i = ft_strlen(dst);
	y = 0;
	len = i + ft_strlen((char *)src);
	if (size <= ft_strlen(dst))
		return (size + ft_strlen((char *)src));
	if (size > 0 && src != NULL)
	{
		while (src[y] != '\0' && i < size - 1)
			dst[i++] = src[y++];
		dst[i] = '\0';
	}
	return (len);
}
