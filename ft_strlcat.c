/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: henirako <henirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 09:56:52 by henirako          #+#    #+#             */
/*   Updated: 2026/01/23 10:24:25 by henirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	l_dest;
	size_t	l_src;
	size_t	i;

	l_dest = ft_strlen(dst);
	l_src = ft_strlen(src);
	i = 0;
	if (size <= l_dest)
	{
		return (size + l_src);
	}
	while (src[i] && (l_dest + i + 1) < size)
	{
		dst[l_dest + i] = src[i];
		i++;
	}
	dst[l_dest + i] = '\0';
	return (l_dest + l_src);
}
