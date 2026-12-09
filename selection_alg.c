/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_alg.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:28 by username          #+#    #+#             */
/*   Updated: 2026/12/09 15:45:46 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_alg(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	index_counter;
	int	stack_size;

	index_counter = 1;
	stack_size = ft_stacksize(*stack_a);
	while (index_counter <= stack_size)
	{
		if ((*stack_a)->index == (int) index_counter)
		{
			ft_push(stack_a, stack_b, data, op_pb);
			index_counter++;
		}
		else if (get_position (*stack_a, index_counter) <= stack_size / 2)
			ft_rotate(stack_a, data, op_ra);
		else
			ft_reverse_rotate(stack_a, data, op_rra);
	}
	while (index_counter-- >= 1)
	{
		ft_push(stack_b, stack_a, data, op_pa);
	}
}
