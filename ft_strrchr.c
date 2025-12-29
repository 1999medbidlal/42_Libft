/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:44:46 by mbidlal           #+#    #+#             */
/*   Updated: 2025/10/16 22:24:45 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*str;
	char	word;
	size_t	len;

	str = (char *)s;
	word = (char)c;
	len = ft_strlen(str);
	if (str[len] == word)
		return (&str[len]);
	while (len > 0)
	{
		len--;
		if (str[len] == word)
			return (&str[len]);
	}
	return (NULL);
}
