/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-09 06:12:00 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-09 06:12:00 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	difference;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	difference = max - min;
	*range = (int *)malloc(sizeof(int) * (difference));
	if (*range == NULL)
		return (-1);
	i = 0;
	while (min < max)
	{
		(*range)[i] = min++;
		i++;
	}
	return (difference);
}
