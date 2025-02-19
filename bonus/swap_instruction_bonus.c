/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_instruction_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:10:16 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 02:45:35 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	swap(t_list *stack)
{
	int	tmp;

	tmp = stack->nb[0];
	stack->nb[0] = stack->nb[1];
	stack->nb[1] = tmp;
}

void	sa(t_list *a)
{
	if (a->size > 1)
		swap(a);
}

void	sb(t_list *b)
{
	if (b->size > 1)
		swap(b);
}

void	ss(t_list *a, t_list *b)
{
	if (a->size > 1)
		swap(a);
	if (b->size > 1)
		swap(b);
}
