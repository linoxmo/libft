/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 20:14:14 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/20 15:57:32 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

int	ft_numlen(int	n);
{	
	int	count;

	count  = 0;
	if (n < 0)
	{	
		n = -n
		count++;
	}
	while(n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*dest;
	int		len;
	int		temp;
	
	if ( n == -2147483648)
	{
		dest = malloc(12);
		dest = "-2147483648";
		return (dest);
	}
	len = ft_numlen(n);
	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	dest[len] = '\0';
	if (n > 0)
	{
	
	while (n)
}	
