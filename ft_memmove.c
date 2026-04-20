/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 16:33:22 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/03/25 17:21:10 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	void	*buffer;

	if ((src < dest && src + n < dest) || (dest < src && dest + n < src))
		return (ft_memcpy(dest, src, n));
	buffer = malloc(n);
	if (!buffer)
		return (NULL);
	ft_memcpy(buffer, src, n);
	ft_memcpy(dest, buffer, n);
	free(buffer);
	return (dest);
}
