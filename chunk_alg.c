/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_alg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:53 by username          #+#    #+#             */
/*   Updated: 2026/12/14 12:32:48 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_sqrt(int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (i * i >= n)
			return (i);
		i++;
	}
	return (0);
}

static void send_to_a(t_stack * *stack_a, t_stack * *stack_b,
	int	stack_size, t_data *data)
{
	int	forward;
	int	swap;

	while (stack_size > 0)
	{
		forward = get_position(*stack_b, stack_size) <= stack_size / 2;
		swap = 0;
		while ((*stack_b)->index != stack_size)
		{
			if (!swap && (*stack_b)->index == stack_size - 1)
			{
				make_operation(stack_b, stack_a, data, op_pa);
				swap = 1;
			}
			else if (forward)
				make_operation(stack_b, stack_a, data, op_rb);
			else
				make_operation(stack_b, stack_a, data, op_rrb);
		}
		make_operation(stack_b, stack_a, data, op_pa);
		if (swap)
			make_operation(stack_a, stack_b, data, op_sa);
		stack_size -= (1 + swap);
	}
}

void	chunk_sort(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	chunk;
	int	limit;
	int	i;
	int stack_size;

	stack_size = ft_stacksize(*stack_a);
	chunk = get_sqrt(stack_size);
	limit = chunk;
	i = 0;
	while (i < stack_size)
	{
		if ((*stack_a)->index <= limit)
		{
			make_operation(stack_a, stack_b, data, op_pb);
			i++;
		}
		else
			make_operation(stack_a, stack_b, data, op_ra);
		if (i == limit)
			limit += chunk;
	}
	send_to_a(stack_a, stack_b, stack_size, data);
}
