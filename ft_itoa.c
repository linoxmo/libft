/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <ttmagoudi@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 20:14:14 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/22 12:54:33 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"
#include <stdio.h>

int	ft_numlen(int n)
{	
	int	count;

	count  = 0;
	if (n < 0)
	{	
		n = -n;
		count++;
	}
	while(n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_specialcase(int n)
{
	char	*dest;

	if (n == 0)
	{
		dest = malloc(2);
		dest = "0";
	}
	
	if (n == -2147483648)
	{
		dest = malloc(13);
		dest = "-2147483648";
	}

	return (dest);
}

char	*ft_itoa(int n)
{
	char	*dest;
	int		len;
	
	if (n == 0 || n == -2147483648)
	{	
		dest = 	ft_specialcase(n);
		return (char *)(dest);
	}
	len = ft_numlen(n);
	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	dest[len] = '\0';
	if (n < 0)
	{
		n = -n;
		dest[0] = '-';
	}
	while (n)
	{
		dest[len - 1] = ((n % 10) + 48);
		n = n / 10;	 
		len--;
	}
	return (char *)(dest);
}	
