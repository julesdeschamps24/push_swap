/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_instruction_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 22:51:24 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 02:41:35 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pa(t_list *a_stack, t_list *b_stack)
{
	int	n;

	if (b_stack->size > 0)
	{
		n = stack_pop_left(b_stack);
		stack_push_left(a_stack, n);
	}
}

void	pb(t_list *a_stack, t_list *b_stack)
{
	int	n;

	if (a_stack->size > 0)
	{
		n = stack_pop_left(a_stack);
		stack_push_left(b_stack, n);
	}
}
