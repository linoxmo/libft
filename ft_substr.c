/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 20:49:32 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/07 14:30:30 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	size_t		i;
	
	if (start >= ft_strlen(s))
	{	
		res = malloc(1);
		res[0]= '\0';
		return (res);
	}
	res = malloc(sizeof(char) * (ft_strlen(s) - start) + 1);
	if (!res)
	{
		return (NULL);
	}
	i = 0;
	while (s[start] && i < len)
	{	
		res[i] = s[start];
		start++;
		i++;
	}
	res[i] = '\0';
	return (res);
}
