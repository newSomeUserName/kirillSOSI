/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-09 10:05:08 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-09 10:05:08 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (*str)
	{
		str++;
		len++;
	}
	return (len);
}

void	ft_insert_str(char *res_str, char **strs, char *sep, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			*res_str = strs[i][j];
			res_str++;
			j++;
		}
		i++;
		j = 0;
		while (i < size && sep[j])
		{
			*res_str = sep[j];
			res_str++;
			j++;
		}
	}
	*res_str = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		res_len;
	char	*res_str;

	i = 0;
	res_len = 0;
	if (size < 1)
	{
		res_str = malloc(1);
		if (res_str == NULL)
			return (NULL);
		*res_str = '\0';
		return (res_str);
	}
	while (i < size)
	{
		res_len += ft_strlen(strs[i]);
		i++;
	}
	res_len += ft_strlen(sep) * (size - 1);
	res_str = malloc(sizeof(char) * res_len + 1);
	if (res_str == NULL)
		return (NULL);
	ft_insert_str(res_str, strs, sep, size);
	return (res_str);
}
