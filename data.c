/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:33:52 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/14 12:33:55 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_data	*initialize_data(void)
{
	t_data	*data;
	int		i;

	data = malloc(sizeof(t_data));
	if (!data)
		return (NULL);
	data->total_moves = 0;
	i = 0;
	while (i < 11)
	{
		data->moves[i] = 0;
		i++;
	}
	data->mode = mode_adaptive;
	data->bench = 0;
	data->adaptive = 0;
	return (data);
}

void	calculate_disorder(t_stack *stack, t_data *data)
{
	t_stack	*current_node;
	float	mistakes;
	float	total_pairs;

	mistakes = 0.0f;
	total_pairs = 0.0f;
	while (stack)
	{
		current_node = stack->next;
		while (current_node)
		{
			total_pairs += 1.0f;
			if (stack->content > current_node->content)
				mistakes += 1.0f;
			current_node = current_node->next;
		}
		stack = stack->next;
	}
	data->disorder = mistakes / total_pairs;
}

static void	emit_output(t_ops_enum op)
{
	if (op == op_sa)
		write(1, "sa\n", 3);
	else if (op == op_sb)
		write(1, "sb\n", 3);
	else if (op == op_ss)
		write(1, "ss\n", 3);
	else if (op == op_pa)
		write(1, "pa\n", 3);
	else if (op == op_pb)
		write(1, "pb\n", 3);
	else if (op == op_ra)
		write(1, "ra\n", 3);
	else if (op == op_rb)
		write(1, "rb\n", 3);
	else if (op == op_rr)
		write(1, "rr\n", 3);
	else if (op == op_rra)
		write(1, "rra\n", 4);
	else if (op == op_rrb)
		write(1, "rrb\n", 4);
	else if (op == op_rrr)
		write(1, "rrr\n", 4);
}

void	conclude_op(t_data *data, t_ops_enum op)
{
	data->moves[op] += 1;
	data->total_moves += 1;
	if (data->bench != 1)
		emit_output(op);
}
