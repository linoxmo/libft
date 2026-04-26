/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmagoudi <tmagoudi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:11:57 by tmagoudi          #+#    #+#             */
/*   Updated: 2026/04/26 13:45:42 by tmagoudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*tmp;
	void	*tmp_value;

	if (!lst)
		return (NULL);
	if (!f || !del)
		return (lst);
	new_lst = NULL;
	while (lst)
	{
		tmp_value = f(lst->content);
		tmp = ft_lstnew(tmp_value);
		if(!tmp)
		{ 
			del(tmp_value);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}	
		ft_lstadd_back(&new_lst, tmp);
		lst = lst->next;
	}
	return (new_lst);
}
