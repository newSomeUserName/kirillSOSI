/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-09 05:19:04 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-09 05:19:04 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	difference;
	int	i;

	if (min >= max)
		return (NULL);
	difference = max - min;
	arr = (int *)malloc(sizeof(int) * (difference));
	if (!arr)
		return (NULL);
	i = 0;
	while (min < max)
	{
		arr[i] = min++;
		i++;
	}
	return (arr);
}
