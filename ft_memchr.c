/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:50:51 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 20:55:34 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	unsigned char	*p;
	
	if (!s)
		return (NULL);
	p=(unsigned char*)s;
	i = 0;
	
	while (i < n)
	{
		if (p[i] == (unsigned char)c)
			return ( &p[i]); 
		i++;
	}
	return (NULL);
}
