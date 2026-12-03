/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_algorithm.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:28 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/03 16:46:21 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_alg(t_stack **stack_a, t_stack **stack_b, size_t stack_size)
{
	size_t	counter;
	size_t	swap_count;
	size_t	lowest;

	swap_count = 0;
	while ((*stack_a) != NULL)
	{
		counter = 0;
		lowest = (*stack_a)->content;
		while (counter < stack_size)
		{
			if ((*stack_a)->content < lowest)
				lowest = (*stack_a)->content;
			ft_rotate(stack_a);
			counter++;
		}
		while ((*stack_a)->content != lowest)
			ft_reverse_rotate(stack_a);
		ft_push(stack_a, stack_b);
		swap_count++;
	}
	while (swap_count-- > 0)
		ft_push(stack_b, stack_a);
}
