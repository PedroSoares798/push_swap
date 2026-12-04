/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_algorithm.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:28 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/04 17:26:56 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_alg(t_stack **stack_a, t_stack **stack_b, size_t stack_size)
{
	size_t	index_counter;

	index_counter = 1;
	while (index_counter <= stack_size)
	{
		if ((*stack_a)->index == index_counter)
		{
			ft_push(stack_a, stack_b);
			index_counter++;
		}
		else
			ft_rotate(stack_a);
	}
	while (index_counter-- >= 1)
	{
		ft_push(stack_b, stack_a);
	}
}
