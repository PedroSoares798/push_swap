/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:14:36 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/10 16:14:40 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_stacknew(int content, int index)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	node->index = index;
	return (node);
}

void	ft_stackadd_front(t_stack **stack, t_stack *new)
{
	if (!stack || !new)
		return ;
	new->next = *stack;
	*stack = new;
}

t_stack	*ft_stacklast(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	ft_stackadd_back(t_stack **stack, t_stack *new)
{
	if (!new || !stack)
		return ;
	if (!*stack)
		*stack = new;
	else
		ft_stacklast(*stack)->next = new;
}

void	assign_index(t_stack *stack)
{
	int		index;
	t_stack	*current;
	t_stack	*dup;

	current = stack;
	while (current)
	{
		dup = stack;
		index = 1;
		while (dup)
		{
			if (current->content > dup->content)
				index++;
			dup = dup->next;
		}
		current->index = index;
		current = current->next;
	}
}
