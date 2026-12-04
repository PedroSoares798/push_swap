/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 15:00:14 by username          #+#    #+#             */
/*   Updated: 2026/12/03 15:58:56 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	calculate_disorder(t_stack *stack)
{
	t_stack	*current_node;
	float	mistakes;
	float	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	while (stack)
	{
		current_node = stack->next;
		while (current_node)
		{
			total_pairs++;
			if (stack->content > current_node->content)
				mistakes++;
			current_node = current_node->next;
		}
		stack = stack->next;
	}
	return (mistakes / total_pairs);
}

void	ft_push(t_stack **first, t_stack **second)
{
	t_stack	*tmp;

	if (!*first)
		return ;
	ft_stackadd_front(second, ft_stacknew((*first)->content));
	tmp = (*first)->next;
	free(*first);
	*first = tmp;
}

//CANNOT DELETE CONTENT, IT IS A POINTER AND WILL BREAK

void	ft_swap(t_stack **stack)
{
	int first_content;

	if (!(*stack) || !(*stack)->next)
		return ;
	first_content = (*stack)->content;
	(*stack)->content = (*stack)->next->content;
	(*stack)->next->content = first_content;
}

//NEED SEPERATION OF FIRST AND FIRST_CONTENT BECAUSE IT IS A POINTER

void	ft_rotate(t_stack **stack)
{
	t_stack	*first;
	int first_content;

	if (!*stack)
		return ;
	first_content = (*stack)->content;
	first = (*stack);
	while ((*stack)->next)
	{
		(*stack)->content = (*stack)->next->content;
		*stack = (*stack)->next;
	}
	(*stack)->content = first_content;
	*stack = first;
}

void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*first;
	int last_content;
	int previous_content;

	if (!*stack)
		return ;
	last_content = ft_stacklast(*stack)->content;
	first = (*stack);
	while ((*stack))
	{
		previous_content = (*stack)->content;
		(*stack)->content = last_content;
		last_content = previous_content;
		*stack = (*stack)->next;
	}
	*stack = first;
}
