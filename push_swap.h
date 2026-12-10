/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcalha <jcalha@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:44:49 by username          #+#    #+#             */
/*   Updated: 2026/12/10 14:47:50 by jcalha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include "printf_fd/ft_printf_fd.h"
# include <limits.h>

typedef struct s_stack
{
	int				content;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_data
{
	int		total_moves;
	int		moves[11];
	int		mode;
	int		bench;
	int		adaptive;
	char	*time;
	float	disorder;
}	t_data;

typedef enum operations
{
	op_sa,
	op_sb,
	op_ss,
	op_pa,
	op_pb,
	op_ra,
	op_rb,
	op_rr,
	op_rra,
	op_rrb,
	op_rrr
}	t_ops_enum;

typedef enum modes
{
	mode_simple,
	mode_medium,
	mode_complex,
	mode_adaptive,
	mode_bench
}	t_enum_modes;

void			ft_push(t_stack **first, t_stack **second,
					t_data *data, t_ops_enum operation);
void			ft_swap(t_stack **stack, t_data *data, t_ops_enum operation);
void			ft_rotate(t_stack **stack, t_data *data, t_ops_enum operation);
void			ft_reverse_rotate(t_stack **stack, t_data *data,
					t_ops_enum operation);
void			calculate_disorder(t_stack *stack, t_data *data);
t_stack			*ft_stacknew(int content, int index);
void			ft_stackadd_front(t_stack **stack, t_stack *new);
t_stack			*ft_stacklast(t_stack *stack);
void			ft_stackadd_back(t_stack **stack, t_stack *new);
void			selection_alg(t_stack **stack_a, t_stack **stack_b,
					t_data *data);
void			chunk_sort(t_stack **stack_a, t_stack **stack_b,
					int stack_size, t_data *data);
void			alg_complex(t_stack **stack_a, t_stack **stack_b, t_data *data);
int				sort_check(t_stack *stack_a);
int				ft_stacksize(t_stack *stack);
void			assign_index(t_stack *stack);
t_data			*initialize_data(void);
void			conclude_op(t_data *data, t_ops_enum op);
void			print_stacks(t_stack *a, t_stack *b);
int				get_position(t_stack *stack, int index);
void			adaptive_alg(t_data *data);
void			run_mode(t_stack **stack_a, t_stack **stack_b, t_data *data);
void			print_bench(t_data *data);
void			parse_args(char **argv, int argc, t_data *data,
					t_stack **stack_a);

#endif
