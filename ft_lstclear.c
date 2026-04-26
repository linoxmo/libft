/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <tmagoudi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 12:40:35 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 13:03:29 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list *temp;
	
	if(!lst || !del)
		return	;
	
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelon(*lst, del);
		(*lst) = temp;
	}
}
