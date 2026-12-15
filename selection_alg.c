/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_alg.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:00 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/15 16:01:23 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_three_members(t_stack * *stack_a, t_data* data, int index_counter)
{
	int is_sorted;

	is_sorted = sort_check(*stack_a);
	ft_printf_fd(1, "%d\n", is_sorted);
	if (is_sorted == 0 && ft_stacksize(*stack_a) == 3)
	{
		if ((*stack_a)->index > (*stack_a)->next->index)
			make_operation(stack_a, NULL, data, op_sa);
		else if ((*stack_a)->index > ft_stacklast(*stack_a)->index)
			make_operation(stack_a, NULL, data, op_rra);
		else
			make_operation(stack_a, NULL, data, op_ra);
		check_three_members(stack_a, data, index_counter);
		index_counter += 3;
		return (1);
	}
	return (0);
}

int select_push_b(t_stack * *stack_a, t_stack * *stack_b, t_data * data,
	int	index_counter)
{
	int	stack_size;
	int	swap;

	stack_size = ft_stacksize(*stack_a);
	while (index_counter <= stack_size && !check_three_members(stack_a, data, index_counter))
	{
		swap = 0;
		while ((*stack_a)->index != index_counter)
		{
			if ((*stack_a)->index == index_counter + 1)
			{
				swap = 1;
				make_operation(stack_a, stack_b, data, op_pb);
			}
			if (get_position(*stack_a, index_counter) <= stack_size / 2)
				make_operation(stack_a, stack_b, data, op_ra);
			else
				make_operation(stack_a, stack_b, data, op_rra);
		}
		make_operation(stack_a, stack_b, data, op_pb);
		if (swap == 1)
			make_operation(stack_b, stack_a, data, op_sb);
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
		make_operation(stack_b, stack_a, data, op_pa);
	}
}
