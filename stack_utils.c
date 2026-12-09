/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:06:58 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 16:14:25 by jcalha           ###   ########.fr       */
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

	pos = 0;
	while (stack->index != index)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	ft_parse_args(char **argv, int argc, t_data *data, t_stack **stack_a)
{
	int	i;

	i = 1;
	if (argv[i] == "--bench")
	{
		data->bench = 1;
		i++;
	}
	if (argv[i] == "--simple")
		data->mode = 0;
	else if (argv[i] == "--medium")
		data->mode = 1;
	else if (argv[i] == "--complex")
		data->mode = 2;
	else if (argv[i] == "--adaptive")
		i++;
	if (data->mode != 3)
		i++;
	while (argc > i)
	{
		ft_stackadd_back(&stack_a, ft_stacknew(ft_atoi(argv[i]), 0));
		i++;
	}
}

void	run_mode(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (data->mode == 3)
		adaptive_alg(data);
	else if (data->mode == 0)
		selection_alg(stack_a, stack_b, data);
	else if (data->mode == 1)
		chunk_sort(stack_a, stack_b, data);
	else if (data->mode == 2)
		radix_sort(stack_a, stack_b, data);
}
