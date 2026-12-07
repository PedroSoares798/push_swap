/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_algorithm.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedros <pedros@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:28 by username          #+#    #+#             */
/*   Updated: 2026/12/07 15:33:40 by pedros           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void selection_alg(t_stack * *stack_a, t_stack * *stack_b,
	size_t	stack_size, t_data *data)
{
	size_t	index_counter;

	index_counter = 1;
	while (index_counter <= stack_size)
	{
		if ((*stack_a)->index == (int) index_counter)
		{
			ft_push(stack_a, stack_b, data, op_pb);
			index_counter++;
		}
		else
			ft_rotate(stack_a, data, op_ra);
	}
	while (index_counter-- >= 1)
	{
		ft_push(stack_b, stack_a, data, op_pa);
	}
}
