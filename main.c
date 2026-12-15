/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:35 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/15 18:21:23 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	free_all(&stack_a, &stack_b, data);
}
