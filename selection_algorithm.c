/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_algorithm.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:28 by username          #+#    #+#             */
/*   Updated: 2026/12/08 15:44:11 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	ft_stacksize(t_stack *stack)
{
	unsigned int	size;

	if (!stack)
		return (0);
	size = 1;
	while ((stack != NULL) && (stack-> next != NULL))
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

void	selection_alg(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	size_t	index_counter;
	size_t	stack_size;

	index_counter = 1;
	stack_size = ft_stacksize(*stack_a);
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
