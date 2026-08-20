/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-11 08:40:09 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-11 08:40:09 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_itoa_base(long nbr, char *base, int base_len);

int	ft_get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

long	ft_convert_str_to_nbr(char *nbr, char *base, int base_from_len)
{
	int		sign;
	long	res;

	sign = 1;
	res = 0;
	while ((*nbr >= 9 && *nbr <= 13) || *nbr == 32)
		nbr++;
	while (*nbr == '-' || *nbr == '+')
	{
		if (*nbr == '-')
			sign = -sign;
		nbr++;
	}
	while (ft_get_index(*nbr, base) != -1)
	{
		res = res * base_from_len + ft_get_index(*nbr, base);
		nbr++;
	}
	return (res * sign);
}

int	ft_check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		if ((base[i] >= 9 && base[i] <= 13) || base[i] == 32)
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*final_str;
	long	dec_num;
	int		base_from_len;
	int		base_to_len;

	base_from_len = ft_check_base(base_from);
	base_to_len = ft_check_base(base_to);
	if (!base_from_len || !base_to_len)
		return (NULL);
	dec_num = ft_convert_str_to_nbr(nbr, base_from, base_from_len);
	final_str = ft_itoa_base(dec_num, base_to, base_to_len);
	return (final_str);
}
