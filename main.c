/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:43:30 by username          #+#    #+#             */
/*   Updated: 2026/12/09 14:30:43 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//This needs to be cahnged later

void	print_stacks(t_stack *a, t_stack *b)
{
	t_stack	*current_a;
	t_stack	*current_b;

	current_a = a;
	current_b = b;
	ft_printf("Stack A    Stack B\n");
	while (current_a || current_b)
	{
		if (current_a)
		{
			ft_printf("A:%i", current_a->content);
			current_a = current_a->next;
		}
		if (current_b)
		{
			ft_printf("          B:%i", current_b->content);
			current_b = current_b->next;
		}
		ft_printf("\n");
	}
	ft_printf("\n");
}

int	check_int(char *argv)
{
	int		i;
	long	numb;

	i = 0;
	numb = 0;
	while ((argv[i] >= '0' && argv[i] <= '9') || (argv[i] == '-' && i == 0))
	{
		numb = (numb * 10) + (argv[i] - '0');
		i++;
	}
	if (argv[i] || numb > INT_MAX)
		return (-1);
	return (numb);
}

int	check_for_errors(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (argc > i)
	{
		j = i + 1;
		while (argc > j)
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (-1);
			j++;
		}
		if (check_int(argv[i]) == -1
			&& ft_strncmp(argv[i], "-1", ft_strlen(argv[i])))
			return (-1);
		i++;
	}
	return (1);
}

// TEMPORARY FUNCTION FOR TESTING

void	check_move_count(t_data *data)
{
	int	i;

	ft_printf("Total Moves: %i\n", data->total_moves);
	i = 0;
	while (i < 11)
	{
		ft_printf("Moves for op numb %i: %i\n", i, data->moves[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_data	*data;
	int		i;
	float	disorder;

	if (argc < 3)
		return (0);
	if (check_for_errors(argc, argv) < 0)
	{
		ft_printf("Error\n");
		//CHANGE TO FT_PRINTF WHEN DELIVERED
		return (0);
	}
	i = 1;
	data = initialize_data(mode_simple);
	stack_a = NULL;
	stack_b = NULL;
	while (argc > i)
	{
		ft_stackadd_back(&stack_a, ft_stacknew(ft_atoi(argv[i]), 0));
		// ft_printf("Last: %i", ft_stacklast(stack_a)->content);
		i++;
	}
	disorder = calculate_disorder(stack_a);
	ft_printf("Disorder: %f\n", disorder);
	//print_stacks(stack_a, stack_b);
	ft_printf("Assining Indexes\n");
	assign_index(stack_a);
	ft_printf("Assigned Indexes\n");
	ft_printf("Using Chunk Alg\n");
	alg_complex(&stack_a, &stack_b, data);
	// chunk_sort(&stack_a, &stack_b, argc - 1, data);
	check_move_count(data);
	//print_stacks(stack_a, stack_b);
}
