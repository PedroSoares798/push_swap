/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_alg.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:00 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/10 16:15:03 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	select_push_b(t_stack **stack_a, t_stack **stack_b, t_data *data,
		int index_counter)
{
	int	stack_size;
	int	swap;

	stack_size = ft_stacksize(*stack_a);
	while (index_counter <= stack_size)
	{
		swap = 0;
		while ((*stack_a)->index != index_counter)
		{
			if ((*stack_a)->index == index_counter + 1)
			{
				swap = 1;
				ft_push(stack_a, stack_b, data, op_pb);
			}
			if (get_position (*stack_a, index_counter) <= stack_size / 2)
				ft_rotate(stack_a, data, op_ra);
			else
				ft_reverse_rotate(stack_a, data, op_rra);
		}
		ft_push(stack_a, stack_b, data, op_pb);
		if (swap == 1)
			ft_swap(stack_b, data, op_sb);
		index_counter += 1 + swap;
	}
	return (index_counter);
}

void	selection_alg(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	index_counter;

	index_counter = select_push_b(stack_a, stack_b, data, 1);
	while (index_counter-- >= 1)
	{
		ft_push(stack_b, stack_a, data, op_pa);
	}
	//data->time = ""
}
