/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:27 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/10 17:53:49 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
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

void	ft_push(t_stack **first, t_stack **second,
	t_data	*data, t_ops_enum operation)
{
	t_stack	*tmp;

	if (!*first)
		return ;
	ft_stackadd_front(second, ft_stacknew((*first)->content, (*first)->index));
	tmp = (*first)->next;
	free(*first);
	*first = tmp;
	conclude_op(data, operation);
}

//CANNOT DELETE CONTENT, IT IS A POINTER AND WILL BREAK

void	ft_swap(t_stack **stack, t_data *data, t_ops_enum operation)
{
	int	first_content;
	int	first_index;

	if (!(*stack) || !(*stack)->next)
		return ;
	first_content = (*stack)->content;
	first_index = (*stack)->index;
	(*stack)->content = (*stack)->next->content;
	(*stack)->index = (*stack)->next->index;
	(*stack)->next->content = first_content;
	(*stack)->next->index = first_index;
	conclude_op(data, operation);
}

//NEED SEPERATION OF FIRST AND FIRST_CONTENT BECAUSE IT IS A POINTER

void	ft_rotate(t_stack **stack, t_data *data, t_ops_enum operation)
{
	t_stack	*first;
	int		first_content;
	int		first_index;

	if (!*stack)
		return ;
	first_content = (*stack)->content;
	first_index = (*stack)->index;
	first = (*stack);
	while ((*stack)->next)
	{
		(*stack)->content = (*stack)->next->content;
		(*stack)->index = (*stack)->next->index;
		*stack = (*stack)->next;
	}
	(*stack)->content = first_content;
	(*stack)->index = first_index;
	*stack = first;
	conclude_op(data, operation);
}

void	ft_reverse_rotate(t_stack **stack, t_data *data, t_ops_enum operation)
{
	t_stack	*first;
	int		last_content;
	int		previous_content;
	int		last_index;
	int		previous_index;

	if (!*stack)
		return ;
	last_content = ft_stacklast(*stack)->content;
	last_index = ft_stacklast(*stack)->index;
	first = (*stack);
	while ((*stack))
	{
		previous_content = (*stack)->content;
		previous_index = (*stack)->index;
		(*stack)->content = last_content;
		(*stack)->index = last_index;
		last_content = previous_content;
		last_index = previous_index;
		*stack = (*stack)->next;
	}
	*stack = first;
	conclude_op(data, operation);
}
