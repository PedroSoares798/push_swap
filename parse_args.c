/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:12:54 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/10 16:12:24 by pedsoare         ###   ########.fr       */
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
		data->mode = 0;
	else if (ft_strncmp(argv[i], "--medium", 9) == 0)
		data->mode = 1;
	else if (ft_strncmp(argv[i], "--complex", 10) == 0)
		data->mode = 2;
	else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
		i++;
	if (data->mode != 3)
		i++;
	if (check_for_errors(argc, argv, i) < 0)
		return (-1);
	while (argc > i)
		ft_stackadd_back(stack_a, ft_stacknew(ft_atoi(argv[i++]), 0));
	return (1);
}

void	adaptive_alg(t_data *data)
{
	if (data->disorder < 0.2)
		data->mode = 0;
	else if (data->disorder >= 0.2 && data->disorder < 0.5)
		data->mode = 1;
	else if (data->disorder >= 0.5)
		data->mode = 2;
}

void	run_mode(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (data->mode == 3)
	{
		data->adaptive = 1;
		adaptive_alg(data);
	}
	if (data->mode == 0)
		selection_alg(stack_a, stack_b, data);
	else if (data->mode == 1)
		chunk_sort(stack_a, stack_b, data);
	else if (data->mode == 2)
		alg_complex(stack_a, stack_b, data);
}
