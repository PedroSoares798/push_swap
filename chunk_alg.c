/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_alg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedros <pedros@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:21:11 by username          #+#    #+#             */
/*   Updated: 2026/12/07 23:13:04 by pedros           ###   ########.fr       */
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

static int	get_position(t_stack *stack, int index)
{
	int		pos;
	t_stack	*other;

	other = stack;
	pos = 0;
	while (other->index != index)
	{
		other = other->next;
		pos++;
	}
	return (pos);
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
				ft_push(stack_b, stack_a, data, op_pa);
				swap = 1;
			}
			else if (forward)
				ft_rotate(stack_b, data, op_rb);
			else
				ft_reverse_rotate(stack_b, data, op_rrb);
		}
		ft_push(stack_b, stack_a, data, op_pa);
		if (swap)
			ft_swap(stack_a, data, op_sa);
		stack_size -= (1 + swap);
	}
}

void chunk_sort(t_stack * *stack_a, t_stack * *stack_b,
	size_t	stack_size, t_data *data)
{
	int	chunk;
	int	limit;
	int	i;

	chunk = get_sqrt((int) stack_size);
	limit = chunk;
	i = 0;
	while (i < (int) stack_size)
	{
		if ((*stack_a)->index <= limit)
		{
			ft_push(stack_a, stack_b, data, op_pb);
			if (*stack_b && (*stack_b)->next
					&& (*stack_b)->index < (*stack_b)->next->index)
			ft_swap(stack_b, data, op_sb);
			i++;
		}
		else
			ft_rotate(stack_a, data, op_ra);
		if (i == limit)
			limit += chunk;

	}
	write(1, "\n\n\n\n", 4);
	send_to_a(stack_a, stack_b, stack_size, data);
}
