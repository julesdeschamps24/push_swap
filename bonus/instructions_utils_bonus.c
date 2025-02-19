/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_utils_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 01:37:30 by judescha          #+#    #+#             */
/*   Updated: 2025/01/20 21:44:33 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

t_list	*new_stack(int n_elem)
{
	t_list	*stack;

	stack = malloc(sizeof(t_list));
	if (!stack)
		return (NULL);
	stack->nb = malloc(sizeof(int) * n_elem);
	if (!stack->nb)
		return (NULL);
	stack->size = 0;
	return (stack);
}

int	stack_pop_right(t_list *stack)
{
	int	result;

	result = stack->nb[stack->size - 1];
	stack->size -= 1;
	return (result);
}

int	stack_pop_left(t_list *stack)
{
	int	result;

	result = stack->nb[0];
	stack->size -= 1;
	ft_memmove(stack->nb, stack->nb + 1, sizeof(int) * stack->size);
	return (result);
}

void	stack_push_left(t_list *stack, int nb)
{
	ft_memmove(stack->nb + 1, stack->nb, sizeof(int) * stack->size);
	stack->size += 1;
	stack->nb[0] = nb;
}

void	stack_push_right(t_list *stack, int nb)
{
	stack->nb[stack->size] = nb;
	stack->size += 1;
}
