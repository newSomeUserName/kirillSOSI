/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-09 05:02:26 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-09 05:02:26 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (*str)
	{
		len++;
		str++;
	}
	return (len);
}

char	*ft_strdup(char *src)
{
	int		len;
	char	*str_copy;
	int		i;

	i = 0;
	len = ft_strlen(src);
	str_copy = (char *)malloc(len + 1);
	if (!str_copy)
		return (NULL);
	while (*src)
	{
		str_copy[i] = *src;
		src++;
		i++;
	}
	str_copy[i] = '\0';
	return (str_copy);
}
