/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_instruction.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 22:51:24 by judescha          #+#    #+#             */
/*   Updated: 2024/12/13 18:50:58 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "push_swap.h"


void pa(t_list *a_stack, t_list *b_stack)
{
	int n = stack_pop_left(b_stack);
	stack_push_left(a_stack, n);
	write(1, "pa\n", 3);
}

void pb(t_list *a_stack, t_list *b_stack)
{
	int n = stack_pop_left(a_stack);
	stack_push_left(b_stack, n);
	write(1, "pb\n", 3);
}

//double free peut etre liee au memmove -1 dans pull
