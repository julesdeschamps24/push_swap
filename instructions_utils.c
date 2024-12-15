/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 01:37:30 by judescha          #+#    #+#             */
/*   Updated: 2024/12/15 06:06:19 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void	print_stack(t_list *stack)
{
	int	i;

	i = 0;
	printf("STACK: ");
	while (i < stack->size)
	{
		printf("%d ", stack->nb[i]);
		i++;
	}
	printf("\n");
}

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

void	free_stack(t_list *stack)
{
	if (stack->nb)
		free(stack->nb);
	if (stack)
		free(stack);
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
	memmove(stack->nb, stack->nb+1, sizeof(int) * stack->size);
	return (result);
}

void	stack_push_left(t_list *stack, int nb)
{
	memmove(stack->nb+1, stack->nb, sizeof(int) * stack->size);
	stack->size += 1;
	stack->nb[0] = nb;
}

void	stack_push_right(t_list *stack, int nb)
{
	stack->nb[stack->size] = nb;
	stack->size += 1;
}
