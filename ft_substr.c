/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 15:28:03 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/18 11:41:46 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	max_len;
	size_t	s_len;
	char	*sub_str;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_calloc(1, 1));
	max_len = s_len - start;
	if (len > max_len)
		len = max_len;
	sub_str = ft_calloc(len + 1, sizeof(char));
	if (!sub_str)
		return (NULL);
	ft_strlcpy(sub_str, s + start, len + 1);
	return (sub_str);
}

// int	main(void)
// {
// 	char const		*s;
// 	unsigned int	start;
// 	size_t			len;

// 	s = "hola";
// 	start = 4294967295;
// 	len = 10;
// 	printf("%s\n", ft_substr(s, start, len));
// 	return (0);
// }
