/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:20:25 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/03 22:38:03 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_check(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	ft_start(char const *s1, char const *set)
{
	int	i;

	i = 0;
	while (s1[i])
	{
		if (!ft_check(s1[i], set))
			return (i);
		i++;
	}
	return (-1);
}

static int	ft_end(char const *s1, char const *set)
{
	int	j;

	j = 0;
	while (s1[j])
		j++;
	j = j - 1;
	while (j >= 0)
	{
		if (!ft_check(s1[j], set))
			return (j);
		j--;
	}
	return (-1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*res;
	int		start;
	int		end;
	int		i;

	if (!s1 || !set)
		return (NULL);
	start = ft_start(s1, set);
	end = ft_end(s1, set);
	if (start == -1 && end == -1)
		return (ft_calloc(1, 1));
	res = malloc(sizeof(char) * (end - start + 1 + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (start <= end)
	{
		res[i] = s1[start];
		i++;
		start++;
	}
	res[i] = '\0';
	return (res);
}
