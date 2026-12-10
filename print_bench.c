/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:21:19 by jcalha            #+#    #+#             */
/*   Updated: 2026/12/09 17:55:57 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_data *data)
{
	ft_printf_fd(2, "[bench] disorder:  %%\n", data->disorder);
	if (data->adaptive == 1)
		ft_printf_fd(2, "[bench] strategy:  Adaptive / %s\n", data->time);
	else
		ft_printf_fd(2, "[bench] strategy:  %s / %s\n", data->mode, data->time);
	ft_printf_fd(2, "[bench] total_ops:  %d\n", data->total_moves);
	ft_printf_fd(2, "[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		data->moves[0], data->moves[1], data->moves[2],
		data->moves[3], data->moves[4]);
	ft_printf_fd(2, "[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  ",
		data->moves[5], data->moves[6], data->moves[7], data->moves[8]);
	ft_printf_fd(2, "rrb:  %d  rrr:  %d\n", data->moves[9], data->moves[10]);
}
