/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 13:38:24 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 20:09:32 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int     ft_is_in_charset(char c, const char *set)
{
        while (*set)
        {
                if (c == *set)
                        return (1);
                set++;
        }
        return (0);
}


char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new;
	size_t		start;
	size_t		end;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	start = 0; 
	end= ft_strlen(set);
	while (ft_is_in_charset(s1[start], set))
		start++;
	if (start == end)
	{	
		if (!(new = ft_strdup("")))
			return (NULL);
		else
			return (new);
	}
	while (ft_is_in_charset(s1[end], set))
		end--;
	new = ft_substr(s1,start,end - start);
	return (new);
}
