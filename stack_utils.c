/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:06:58 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 14:25:00 by jcalha           ###   ########.fr       */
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
	while ((stack != NULL) && (stack-> next != NULL))
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	get_position(t_stack *stack, int index)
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
