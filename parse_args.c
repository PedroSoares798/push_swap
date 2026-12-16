/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:34:05 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/16 14:51:39 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	check_for_errors(int argc, char **argv, int i)
{
	int	j;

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

int	parse_args(char **argv, int argc, t_data *data, t_stack **stack_a)
{
	int	i;

	i = 1;
	if (ft_strncmp(argv[i], "--bench", 8) == 0)
	{
		data->bench = 1;
		i++;
	}
	if (ft_strncmp(argv[i], "--simple", 9) == 0)
		data->mode = mode_simple;
	else if (ft_strncmp(argv[i], "--medium", 9) == 0)
		data->mode = mode_medium;
	else if (ft_strncmp(argv[i], "--complex", 10) == 0)
		data->mode = mode_complex;
	else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
		i++;
	if (data->mode != mode_adaptive)
		i++;
	if (check_for_errors(argc, argv, i) < 0)
		return (-1);
	while (argc > i)
		ft_stackadd_back(stack_a, ft_stacknew(ft_atoi(argv[i++]), 0));
	return (1);
}

void	adaptive_alg(t_stack **stack_a, t_data *data)
{
	if (data->disorder < 0.2 || ft_stacksize(*stack_a) <= 5)
		data->mode = mode_simple;
	else if (data->disorder >= 0.2 && data->disorder < 0.5)
		data->mode = mode_medium;
	else if (data->disorder >= 0.5)
		data->mode = mode_complex;
}

void	run_mode(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (data->mode == mode_adaptive)
	{
		data->adaptive = 1;
		adaptive_alg(stack_a, data);
	}
	if (data->mode == mode_simple)
		selection_alg(stack_a, stack_b, data);
	else if (data->mode == mode_medium)
		chunk_sort(stack_a, stack_b, data);
	else if (data->mode == mode_complex)
		alg_complex(stack_a, stack_b, data);
}
