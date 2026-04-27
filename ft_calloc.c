/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 18:00:22 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/27 15:39:44 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t len, size_t size)
{
	size_t			i;
	void			*ptr;
	unsigned char	*str;

	if (size != 0 && len > (size_t)-1 / size)
		return (NULL);
	ptr = malloc(len * size);
	if (!ptr)
		return (NULL);
	i = 0;
	str = (unsigned char *)ptr;
	while (i < len * size)
	{
		str[i] = 0;
		i++;
	}
	return (ptr);
}
