/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_instruction_bonus.c                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:08:24 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 02:40:01 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	rra(t_list *a_stack)
{
	int	n;

	if (a_stack->size > 1)
	{
		n = stack_pop_right(a_stack);
		stack_push_left(a_stack, n);
	}
}

void	rrb(t_list *b_stack)
{
	int	n;

	if (b_stack->size > 1)
	{
		n = stack_pop_right(b_stack);
		stack_push_left(b_stack, n);
	}
}

void	rrr(t_list *a_stack, t_list *b_stack)
{
	int	n;

	if (a_stack->size > 1)
	{
		n = stack_pop_right(a_stack);
		stack_push_left(a_stack, n);
	}
	if (b_stack->size > 1)
	{
		n = stack_pop_right(b_stack);
		stack_push_left(b_stack, n);
	}
}
