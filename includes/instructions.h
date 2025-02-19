/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:09:48 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 19:09:49 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INSTRUCTIONS_H
# define INSTRUCTIONS_H

# include "sort.h"

void	print_stack(t_list *stack);
t_list	*new_stack(int n_elem);
void	free_stack(t_list *stack);
int		stack_pop_right(t_list *stack);
int		stack_pop_left(t_list *stack);
void	stack_push_left(t_list *stack, int nb);
void	stack_push_right(t_list *stack, int nb);
void	stack_push_to_stack(t_list *src_stack, t_list *dst_stack);
void	list_rotate(t_list *stack);
void	sa(t_list *a_stack);
void	sb(t_list *b_stack);
void	ss(t_list *a_stack, t_list *b_stack);
void	ra(t_list *a_stack);
void	rb(t_list *b_stack);
void	rr(t_list *a_stack, t_list *b_stack);
void	rra(t_list *a_stack);
void	rrb(t_list *b_stack);
void	rrr(t_list *a_stack, t_list *b_stack);
void	pa(t_list *a_stack, t_list *b_stack);
void	pb(t_list *a_stack, t_list *b_stack);

#endif
