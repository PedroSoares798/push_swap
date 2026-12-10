/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:09:23 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/04 18:00:31 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*final;
	t_list	*temp;
	void	*content;

	if (!f || !del || !lst)
		return (NULL);
	final = NULL;
	while (lst != NULL)
	{
		content = f(lst->content);
		temp = ft_lstnew(content);
		if (!temp)
		{
			del(content);
			ft_lstclear(&final, del);
			return (NULL);
		}
		else
		{
			ft_lstadd_back(&final, temp);
			lst = lst->next;
		}
	}
	return (final);
}
	// if (!temp)
	// 	{
	// 		del(content);
	// 		ft_lstclear(&final, del);
	// 		return (NULL);
	// 	}
