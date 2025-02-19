/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:32:37 by judescha          #+#    #+#             */
/*   Updated: 2025/01/20 18:17:43 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "instructions.h"
#include "sort.h"

bool	is_rev_sorted(t_list *a, int size)
{
	int	i;

	i = 0;
	if (a->size < size)
		return (false);
	if (a->size == 1)
		return (true);
	if (i < a->size && a->nb[i] < a->nb[i + 1])
		return (false);
	while (i < size - 1)
	{
		{
			if (a->nb[i] < a->nb[i + 1])
				return (false);
		}
		i++;
	}
	return (true);
}

t_list	*sorted_list(t_list *a)
{
	int		i;
	int		tmp;
	t_list	*sorted;

	i = 0;
	sorted = new_stack(a->size);
	sorted->size = a->size;
	ft_memcpy(sorted->nb, a->nb, sizeof(int) * a->size);
	while (!(is_rev_sorted(sorted, a->size)))
	{
		if (i == a->size - 1)
			i = 0;
		if (sorted->nb[i] < sorted->nb[i + 1])
		{
			tmp = sorted->nb[i];
			sorted->nb[i] = sorted->nb[i + 1];
			sorted->nb[i + 1] = tmp;
		}
		i++;
	}
	return (sorted);
}

int	median_chunk(t_list *chunk)
{
	int	i;
	int	result;

	result = 0;
	i = 0;
	while (i < chunk->size)
		i++;
	i /= 2;
	result = chunk->nb[i];
	return (result);
}

void	free_stack(t_list *stack)
{
	if (stack->nb)
		free(stack->nb);
	if (stack)
		free(stack);
}
