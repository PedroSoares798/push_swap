/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedsoare <pedsoare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:44:49 by username          #+#    #+#             */
/*   Updated: 2026/12/04 17:25:01 by pedsoare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"

typedef struct s_stack
{
	int content;
	int index;
	struct s_stack *next;
} t_stack;

void	ft_push(t_stack **first, t_stack **second);
void	ft_swap(t_stack **stack);
void	ft_rotate(t_stack **stack);
void	ft_reverse_rotate(t_stack **stack);
float	calculate_disorder(t_stack *stack);
t_stack	*ft_stacknew(int content, int index);
void	ft_stackadd_front(t_stack **stack, t_stack *new);
t_stack	*ft_stacklast(t_stack *stack);
void	ft_stackadd_back(t_stack **stack, t_stack *new);
void	selection_alg(t_stack **stack_a, t_stack **stack_b, size_t stack_size);
void	assign_index(t_stack *stack);

#endif
