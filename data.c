/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:45 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/10 16:15:48 by pedsoare         ###   ########.fr       */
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
	data->mode = 3;
	data->bench = 0;
	data->adaptive = 0;
	return (data);
}

static void	emit_output(t_ops_enum op)
{
	if (op == 0)
		write(1, "sa\n", 3);
	else if (op == 1)
		write(1, "sb\n", 3);
	else if (op == 2)
		write(1, "ss\n", 3);
	else if (op == 3)
		write(1, "pa\n", 3);
	else if (op == 4)
		write(1, "pb\n", 3);
	else if (op == 5)
		write(1, "ra\n", 3);
	else if (op == 6)
		write(1, "rb\n", 3);
	else if (op == 7)
		write(1, "rr\n", 3);
	else if (op == 8)
		write(1, "rra\n", 4);
	else if (op == 9)
		write(1, "rrb\n", 4);
	else if (op == 10)
		write(1, "rrr\n", 4);
}

void	conclude_op(t_data *data, t_ops_enum op)
{
	data->moves[op] += 1;
	data->total_moves += 1;
	if (data->bench != 1)
		emit_output(op);
}
