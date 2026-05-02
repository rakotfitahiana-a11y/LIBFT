/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: henirako <henirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 13:53:29 by henirako          #+#    #+#             */
/*   Updated: 2026/01/29 14:56:14 by henirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count_word(char const *s, char c)
{
	int	count;
	int	i;
	int	ok;

	count = 0;
	i = 0;
	ok = 0;
	while (s[i])
	{
		if (s[i] != c && ok == 0)
		{
			ok = 1;
			count++;
		}
		else if (s[i] == c)
			ok = 0;
		i++;
	}
	return (count);
}

void	free_tab(char **tab, int i)
{
	while (i >= 0)
	{
		free(tab[i]);
		i--;
	}
	free(tab);
}

int	fill_tab(char **tab, char const *s, char c, int start)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			tab[j] = ft_substr(s, (unsigned int)start, (size_t)(i - start));
			if (!tab[j])
			{
				free_tab(tab, j - 1);
				return (0);
			}
			j++;
		}
	}
	tab[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		start;

	start = 0;
	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (count_word(s, c) + 1));
	if (!tab)
		return (NULL);
	if (fill_tab(tab, s, c, start) == 0)
		return (NULL);
	else
		return (tab);
}
