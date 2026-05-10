/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edrouet <edrouet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:52:44 by edrouet           #+#    #+#             */
/*   Updated: 2025/11/10 20:42:10 by edrouet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int arg)
{
	if (arg > 47 && arg < 58)
	{
		return (1);
	}
	else if (arg > 64 && arg < 91)
	{
		return (1);
	}
	else if (arg > 96 && arg < 123)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
/*
int	main(int argc, char const *argv[])
{
	int	value;

	value = *argv[1];
	(void)argc;
	ft_isalnum(value);
	return (0);
}
*/
