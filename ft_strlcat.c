/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 17:27:41 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/03/20 12:52:15 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
    	size_t  dst_len;
    	size_t  src_len;

    	dst_len = 0;
    	src_len = 0;
    	while (dst_len < size && dst[dst_len])
        	dst_len++;
    	while (src[src_len])
        	src_len++;
	if (dst_len == size)
        	return (size + src_len);
	i = 0;
	while (src[i] && (dst_len + i + 1) < size)
	{
        	dst[dst_len + i] = src[i];
        	i++;
	}
	if (dst_len + i < size)
        	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
