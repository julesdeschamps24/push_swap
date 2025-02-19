/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_instruction.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 22:51:24 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 19:05:51 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"

void	pa(t_list *a_stack, t_list *b_stack)
{
	int	n;

	n = stack_pop_left(b_stack);
	stack_push_left(a_stack, n);
	write(1, "pa\n", 3);
}

void	pb(t_list *a_stack, t_list *b_stack)
{
	int	n;

	n = stack_pop_left(a_stack);
	stack_push_left(b_stack, n);
	write(1, "pb\n", 3);
}
