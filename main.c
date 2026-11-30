/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedros <pedros@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:43:30 by username          #+#    #+#             */
/*   Updated: 2026/11/30 14:39:02 by pedros           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//This needs to be cahnged later

void	print_stacks(t_list *a, t_list *b)
{
	t_list	*current_a;
	t_list	*current_b;

	current_a = a;
	current_b = b;
	printf("Stack A    Stack B\n");
	while (current_a || current_b)
	{
		if (current_a)
		{
			printf("A:%s", (char *) current_a->content);
			current_a = current_a->next;
		}
		if (current_b)
		{
			printf("          B:%s", (char *) current_b->content);
			current_b = current_b->next;
		}
		printf("\n");
	}
	printf("\n\n\n");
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
		if (check_int(argv[i]) == -1 && argv[i] != "-1")
			return (-1);
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;
	int		i;
	float	disorder;

	if (argc < 2)
		return (0);
	if (check_for_errors(argc, argv) < 0)
	{
		printf("Error\n");
		//CHANGE TO FT_PRINTF WHEN DELIVERED
		return (0);
	}
	i = 1;
	stack_a = NULL;
	stack_b = NULL;
	while (argc > i)
	{
		ft_lstadd_back(&stack_a, ft_lstnew(argv[i]));
		i++;
	}
	disorder = calculate_disorder(stack_a);
	print_stacks(stack_a, stack_b);
	printf("Disorder: %f\n", disorder);
	printf("Pushing A\n\n");
	ft_push(&stack_a, &stack_b);
	print_stacks(stack_a, stack_b);
}
