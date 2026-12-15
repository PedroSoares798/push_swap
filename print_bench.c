/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:34:12 by pedsoare          #+#    #+#             */
/*   Updated: 2026/12/15 18:27:43 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_mode(t_data *data)
{
	char	*time;
	char	*mode;

	time = NULL;
	mode = NULL;
	if (data->mode == mode_simple)
	{
		time = "O(n^2)";
		mode = "Simple";
	}
	else if (data->mode == mode_medium)
	{
		time = "O(n√n)";
		mode = "Medium";
	}
	else if (data->mode == mode_complex)
	{
		time = "O(n log(n))";
		mode = "Complex";
	}
	if (data->adaptive)
		mode = "Adaptive";
	ft_printf_fd(2, "[bench] strategy:  %s / %s\n", mode, time);
}

void	print_bench(t_data *data)
{
	ft_printf_fd(2, "[bench] disorder:  %f%\n", data->disorder * 100);
	print_mode(data);
	ft_printf_fd(2, "[bench] total_ops:  %d\n", data->total_moves);
	ft_printf_fd(2, "[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		data->moves[0], data->moves[1], data->moves[2],
		data->moves[3], data->moves[4]);
	ft_printf_fd(2, "[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  ",
		data->moves[5], data->moves[6], data->moves[7], data->moves[8]);
	ft_printf_fd(2, "rrb:  %d  rrr:  %d\n", data->moves[9], data->moves[10]);
}
