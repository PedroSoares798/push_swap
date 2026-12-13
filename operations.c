/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedros <pedros@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:27 by username          #+#    #+#             */
/*   Updated: 2026/12/13 18:18:31 by pedros           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_push(t_stack **first, t_stack **second)
{
	t_stack	*tmp;

	if (!*first)
		return ;
	ft_stackadd_front(second, ft_stacknew((*first)->content, (*first)->index));
	tmp = (*first)->next;
	free(*first);
	*first = tmp;
}

static void	ft_swap(t_stack **stack)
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
}

static void	ft_rotate(t_stack **stack)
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
}

static void	ft_reverse_rotate(t_stack **stack)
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
}

void make_operation(t_stack * *first, t_stack * *second,
	t_data	*data, t_ops_enum op)
{
	if (op == op_sa || op == op_sb)
		ft_swap(first);
	else if (op == op_ss)
	{
		ft_swap(first);
		ft_swap(second);
	}
	else if (op == op_pa || op == op_pb)
		ft_push(first, second);
	else if (op == op_ra || op == op_rb)
		ft_rotate(first);
	else if (op == op_rr)
	{
		ft_rotate(first);
		ft_rotate(second);
	}
	else if (op == op_rra || op == op_rrb)
		ft_reverse_rotate(first);
	else if (op == op_rrr)
	{
		ft_reverse_rotate(first);
		ft_reverse_rotate(second);
	}
	conclude_op(data, op);
}
