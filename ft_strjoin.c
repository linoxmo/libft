/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Cr	ated: 2026/04/08 15:27:04 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/08 16:04:49 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new;
	size_t		l_1;
	size_t		l_2;
	size_t		i;
	size_t		j;
 
	if (!s1 || !s2)
		return (NULL);
	l_1 = ft_strlen(s1);
	l_2 = ft_strlen(s2);
	if (l_1 > ((size_t) - 1) - l_2 - 1)
		return (NULL);
	new = malloc(l_1 + l_2 + 1);
	if(!new)
		return (NULL);
	i = 0;
	j = 0;
	while(s1[j])
		new[i++] = s1[j++];
	j = 0;
	while(s2[j])
		new[i++] = s2[j++];
	new[i] = '\0';
	return (new);	
}
