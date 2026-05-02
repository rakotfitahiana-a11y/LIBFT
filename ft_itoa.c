/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: henirako <henirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 14:03:28 by henirako          #+#    #+#             */
/*   Updated: 2026/01/29 08:30:51 by henirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	len_n(int n) // asina static satria am atoi ihn no miasa
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int			len;
	long		nb;
	char		*res;

	nb = n;
	len = len_n(n);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	if (nb == 0)
		res [0] = '0';
	res[len--] = '\0';
	if (nb < 0)
	{
		res[0] = '-';
		nb = -nb;
	}
	while (nb)
	{
		res[len--] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (res);
}
