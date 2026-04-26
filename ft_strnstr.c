/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:52:08 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 20:57:02 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	little_len;

	if (!(*little))
		return ((char *)(big));
	little_len = ft_strlen((little));
	i = 0;
	while (i < len && big[i])
	{
		if (ft_strncmp(&big[i], little, little_len) == 0 && len
			- i >= little_len)
			return ((char *)&(big[i]));
		i++;
	}
	return (NULL);
}
