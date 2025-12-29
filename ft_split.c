/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 09:18:08 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/02 16:45:16 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_countword(char const *s, char c)
{
	int	count;
	int	word;
	int	i;

	count = 0;
	word = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			if (word == 0)
			{
				count++;
				word = 1;
			}
		}
		else
			word = 0;
		i++;
	}
	return (count);
}

static char	**ft_free(char **res)
{
	int	i;

	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++;
	}
	free(res);
	return (NULL);
}

static int	ft_cheek_space(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] && str[i] == c)
		i++;
	return (i);
}

static int	ft_find(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != c)
		i++;
	return (i);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		len_word;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	len_word = ft_countword(s, c);
	result = ft_calloc((len_word + 1), sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (i < len_word)
	{
		j = j + ft_cheek_space(&s[j], c);
		result[i] = ft_substr(s, j, ft_find(&s[j], c));
		if (!result[i])
			return (ft_free(result));
		j = j + ft_find(&s[j], c);
		i++;
	}
	result[i] = NULL;
	return (result);
}
