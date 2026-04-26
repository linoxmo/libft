/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 19:14:43 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 15:38:47 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memset(void *s, int c, size_t n)
{
	size_t		i;
	unsigned char *str;
	unsigned char		temp;

	if (!s)
		return (NULL);
	str = (unsigned char *)s;
	i = 0;
	temp = (unsigned char)c;
	while (i < n)
	{
		str[i] = temp;
		i++;
	}	
	return (s);
}
