/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:34:37 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/14 18:09:39 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sort_check(t_stack *stack_a)
{
	while (stack_a)
	{
		if (stack_a->index < stack_a->next->index)
			stack_a = stack_a->next;
		else
			return (0);
	}
	return (1);
}

int	ft_stacksize(t_stack *stack)
{
	int	size;

	if (!stack)
		return (0);
	size = 1;
	while ((stack != NULL) && (stack->next != NULL))
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	get_position(t_stack *stack, int index)
{
	int	pos;

	pos = 0;
	while (stack->index != index)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	free_all(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	t_stack	*tmp;

	while (*stack_a)
	{
		tmp = (*stack_a)->next;
		free(*stack_a);
		*stack_a = tmp;
	}
	while (*stack_b)
	{
		tmp = (*stack_b)->next;
		free(*stack_b);
		*stack_b = tmp;
	}
	free(data);
}
