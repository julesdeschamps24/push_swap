/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_instruction.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:10:03 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 19:10:04 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"

void	ra(t_list *a_stack)
{
	int	n;

	n = stack_pop_left(a_stack);
	stack_push_right(a_stack, n);
	write(1, "ra\n", 3);
}

void	rb(t_list *b_stack)
{
	int	n;

	n = stack_pop_left(b_stack);
	stack_push_right(b_stack, n);
	write(1, "rb\n", 3);
}

void	rr(t_list *a_stack, t_list *b_stack)
{
	int	n;

	n = stack_pop_left(a_stack);
	stack_push_right(a_stack, n);
	n = stack_pop_left(b_stack);
	stack_push_right(b_stack, n);
	write(1, "rr\n", 3);
}
