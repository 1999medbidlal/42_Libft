/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 20:10:06 by mbidlal           #+#    #+#             */
/*   Updated: 2025/10/25 12:01:18 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_nbrlen(int n)
{
	long	nbr;
	int		count;

	nbr = n;
	count = 0;
	if (nbr == 0)
		return (1);
	else if (n < 0)
		nbr *= -1;
	while (nbr > 0)
	{
		count++;
		nbr = nbr / 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		len;
	int		negative;
	long	nbr;

	len = ft_nbrlen(n);
	nbr = n;
	negative = 0;
	if (nbr < 0)
		negative = 1;
	result = malloc(sizeof(char) * (len + 1 + negative));
	if (!result)
		return (NULL);
	result[len + negative] = '\0';
	if (nbr < 0)
	{
		result[0] = '-';
		nbr *= -1;
	}
	while (len-- > 0)
	{
		result[len + negative] = nbr % 10 + '0';
		nbr = nbr / 10;
	}
	return (result);
}
