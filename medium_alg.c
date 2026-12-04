/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_alg.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:21:11 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/04 17:05:38 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_sqrt(int n)
{
	int i;

	i = 0;
	while (i < n)
	{
		if (i * i >= n)
			break;
		i++;
	}
	return (i);
}

int chunk_sort(t_stack **stack_a, t_list **stack_b, size_t stack_size)
{
	int chunk = get_sqrt((int)stack_size);
	

}