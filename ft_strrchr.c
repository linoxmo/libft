/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 17:42:03 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/27 15:51:06 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	if (!s)
		return (NULL);
	i = ft_strlen(s);
	if (c == '\0')
		return ((char *)&(s[i]));
	while (i != -1)
	{
		if (s[i] == (char)(c))
			return ((char *)&(s[i]));
		i--;
	}
	return (NULL);
}
