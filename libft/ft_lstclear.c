/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:00:43 by jcalha            #+#    #+#             */
/*   Updated: 2026/11/12 16:40:52 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*ptr;
	t_list	*curr;

	if (!lst || !del)
		return ;
	ptr = *lst;
	while (ptr != NULL)
	{
		curr = ptr;
		del(ptr->content);
		ptr = ptr->next;
		free(curr);
	}
	*lst = NULL;
}
