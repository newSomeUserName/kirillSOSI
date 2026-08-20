/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgerman <tgerman@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-08-10 09:21:15 by tgerman           #+#    #+#             */
/*   Updated: 2026-08-10 09:21:15 by tgerman          ###   ########.jp       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_find_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && ft_find_separator(*str, charset))
			str++;
		if (*str)
		{
			str++;
			count++;
		}
		while (*str && !ft_find_separator(*str, charset))
			str++;
	}
	return (count);
}

char	*ft_strcpy(char *str, int start_index, int end_index)
{
	char	*new_str;
	int		i;

	i = 0;
	new_str = malloc(sizeof(char) * ((end_index - start_index) + 1));
	while (start_index < end_index)
	{
		new_str[i] = str[start_index];
		i++;
		start_index++;
	}
	new_str[i] = '\0';
	return (new_str);
}

char	**ft_split(char *str, char *charset)
{
	char	**strs;
	int		word_pos;
	int		i;
	int		start_pos;

	i = 0;
	word_pos = 0;
	strs = malloc(sizeof(char *) * (ft_count_words(str, charset) + 1));
	while (str[i])
	{
		while (str[i] && ft_find_separator(str[i], charset))
			i++;
		start_pos = i;
		while (str[i] && !ft_find_separator(str[i], charset))
			i++;
		if (i > start_pos)
		{
			strs[word_pos] = ft_strcpy(str, start_pos, i);
			word_pos++;
		}
	}
	strs[word_pos] = NULL;
	return (strs);
}
