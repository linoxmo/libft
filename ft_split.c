/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 09:40:19 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/27 17:05:18 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static void	ft_freetab(char **tab)
{
	size_t	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static size_t	count_mot(const char *s, char c)
{
	size_t		i;
	size_t		compt;

	i = 0;
	compt = 0;
	while (s[i])
	{
		if (i == 0 && s[i] != c)
			compt++;
		if ( i != 0 && s[i] == c && s[i - 1] != c)
			compt++;
		i++;
	}
	return (compt);
}

static char	**ft_fill(const char *s, char c, char **tab)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (*s)
	{
		len = 0;
		while (*s && *s == c)
			s++;
		while (*s && *s != c)
		{
			len++;
			s++;
		}
		if (len != 0)
		{
			tab[i] = malloc(len + 1);
			if (!tab[i])
				return (NULL);
			ft_strlcpy(tab[i], s - len, len + 1);
			i++;
		}
	}
	return (tab);
}

char	**ft_split(const char *s, char c)
{
	char	**tab;
	size_t	len;
	size_t	i;

	if (!s)
		return (NULL);
	len = count_mot(s, c);
	tab = malloc((len + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	i = 0;
	while (i < len +1)
		tab[i++] = NULL;
	if (!ft_fill(s, c, tab))
	{
		ft_freetab(tab);
		return (NULL);
	}
	tab[len] = NULL;
	return (tab);
}
/*
void    print_tab(char **tab)
{
    int i = 0;

    if (!tab)
    {
        printf("tab = NULL\n");
        return;
    }
    while (tab[i])
    {
        printf("tab[%d] = \"%s\"\n", i, tab[i]);
        i++;
    }
}

int main(void)
{
	char **tab = ft_split("  tripouille  42  ", ' ');
   	print_tab(tab);
	ft_freetab(tab);
}
*/
