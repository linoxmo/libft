/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strndup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:15:22 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/08 15:25:18 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strndup(const char *s, size_t n)
{
        size_t  i;
        char    *dst;

        dst = malloc(ft_min(ft_strlen(s), (n + 1)));
        if (!dst)
                return (NULL);
        i = 0;
        while (s[i] && i < n)
        {
                dst[i] = s[i];
                i++;
        }
        dst[i] = '\0';
        return (dst);
}
