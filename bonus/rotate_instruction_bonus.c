/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_instruction_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:10:03 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 02:40:44 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ra(t_list *a_stack)
{
	int	n;

	if (a_stack->size > 1)
	{
		n = stack_pop_left(a_stack);
		stack_push_right(a_stack, n);
	}
}

void	rb(t_list *b_stack)
{
	int	n;

	if (b_stack->size > 1)
	{
		n = stack_pop_left(b_stack);
		stack_push_right(b_stack, n);
	}
}

void	rr(t_list *a_stack, t_list *b_stack)
{
	int	n;

	if (a_stack->size > 1)
	{
		n = stack_pop_left(a_stack);
		stack_push_right(a_stack, n);
	}
	if (b_stack->size > 1)
	{
		n = stack_pop_left(b_stack);
		stack_push_right(b_stack, n);
	}
}
