/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_alg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:38:57 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/08 16:13:34 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	bit_counter(size_t stack_size)
{
	size_t	bit_counter;

	bit_counter = 0;
	while (stack_size >> bit_counter != 0)
		bit_counter++;
	return (bit_counter);
}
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

void	radix(t_stack **stack_a, t_stack **stack_b, size_t bit, t_data *data)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = ft_stacksize(*stack_a);
	while (i < size)
	{
		if ((((*stack_a)->index >> bit) & 1) == 1)
			ft_rotate (stack_a, data, op_ra);
		else
			ft_push (stack_a, stack_b, data, op_pb);
		i++;
	}
	while ((*stack_b) && (*stack_b)->next)
		ft_push (stack_b, stack_a, data, op_pa);
}

void	alg_complex(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	size_t	bit;
	size_t	max_bits;

	bit = 0;
	max_bits = bit_counter(ft_stacksize(*stack_a));
	while (bit < max_bits && sort_check(*stack_a) == 0)
	{
		radix(stack_a, stack_b, bit, data);
		bit++;
	}
}
