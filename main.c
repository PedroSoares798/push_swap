/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:35 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/15 16:09:29 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stacks(t_stack *a, t_stack *b)
{
	t_stack	*current_a;
	t_stack	*current_b;

	current_a = a;
	current_b = b;
	ft_printf_fd(1, "Stack A    Stack B\n");
	while (current_a || current_b)
	{
		if (current_a)
		{
			ft_printf_fd(1, "A:%i", current_a->content);
			current_a = current_a->next;
		}
		if (current_b)
		{
			ft_printf_fd(1, "          B:%i", current_b->content);
			current_b = current_b->next;
		}
		ft_printf_fd(1, "\n");
	}
	ft_printf_fd(1, "\n");
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_data	*data;

	if (argc < 3)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	data = initialize_data();
	if (parse_args(argv, argc, data, &stack_a) < 0)
	{
		ft_printf_fd(2, "Error");
		free_all(&stack_a, &stack_b, data);
		return (0);
	}
	calculate_disorder(stack_a, data);
	assign_index(stack_a);
	if (!sort_check(stack_a))
		run_mode(&stack_a, &stack_b, data);
	if (data->bench == 1)
		print_bench(data);
	//print_stacks(stack_a, stack_b);
	free_all(&stack_a, &stack_b, data);
}
