/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <tmagoudi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 15:32:17 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/23 16:38:17 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

void 	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return;

	new -> next = *lst;
	*lst = new;
}
