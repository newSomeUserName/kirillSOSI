/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-11 08:40:30 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-11 08:40:30 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_count_len(long nbr, int base_len)
{
	int	i;

	i = 0;
	if (nbr <= 0)
		i++;
	while (nbr)
	{
		nbr /= base_len;
		i++;
	}
	return (i);
}

char	*ft_itoa_base(long nbr, char *base, int base_len)
{
	char	*res;
	int		i;

	i = ft_count_len(nbr, base_len);
	res = malloc(sizeof(char) * (i + 1));
	if (!res)
		return (NULL);
	res[i] = '\0';
	if (nbr < 0)
	{
		res[0] = '-';
		nbr = -nbr;
	}
	if (nbr == 0)
		res[0] = base[0];
	while (nbr)
	{
		i--;
		res[i] = base[nbr % base_len];
		nbr /= base_len;
	}
	return (res);
}
