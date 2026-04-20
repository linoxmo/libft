/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memccpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:25 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/03/24 13:07:11 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memccpy(void *dest, const void *src, int c, size_t n)
{
	size_t	i;
	unsigned char*	d;
	unsigned char*	s;

	if (!dest && !src)
		return (NULL);
	i = 0;
	s = (unsigned char*) src;
	d = (unsigned char*) dest;
	while (i < n)
	{
		d[i] = s[i];
		if (s[i] == (unsigned char)c)
                        return (d + i + 1);
		i++;
	}	
	return (NULL);	
}
