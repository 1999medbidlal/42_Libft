/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 23:01:20 by mbidlal           #+#    #+#             */
/*   Updated: 2025/10/16 23:13:12 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	unsigned char	word;
	size_t			i;

	str = (unsigned char *)s;
	word = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == word)
			return (&str[i]);
		i++;
	}
	return (NULL);
}
