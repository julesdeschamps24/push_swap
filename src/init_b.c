/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/08 00:25:39 by judescha          #+#    #+#             */
/*   Updated: 2025/01/20 02:26:53 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "sort.h"

t_list	*new_chunk(t_list *sorted)
{
	t_list	*chunk;
	int		size_need;
	int		i;

	i = 0;
	if (sorted->size > 2)
	{
		size_need = sorted->size % 4;
		if (sorted->size > 16)
			size_need += sorted->size / 6 + 8;
		else
			size_need += sorted->size / 4;
	}
	else
		size_need = sorted->size;
	chunk = new_stack(size_need);
	chunk->size = size_need;
	while (i < size_need)
	{
		chunk->nb[i] = sorted->nb[sorted->size - 1];
		i++;
		sorted->size--;
	}
	return (chunk);
}

bool	intchr(t_list *chunk, int nb)
{
	int	i;

	i = 0;
	while (i < chunk->size)
	{
		if (chunk->nb[i] == nb)
		{
			ft_memmove(&chunk->nb[i], &chunk->nb[i + 1], sizeof(int)
				* (chunk->size - i - 1));
			chunk->size--;
			return (true);
		}
		i++;
	}
	return (false);
}

void	send_a(t_list *a, t_list *b, t_list *chunk, t_list *sorted)
{
	int	median;

	while (a->size > 3)
	{
		median = median_chunk(chunk);
		if (chunk->size == 0)
		{
			free_stack(chunk);
			chunk = new_chunk(sorted);
		}
		if (intchr(chunk, a->nb[0]))
			pb(a, b);
		else
		{
			if (!(b->nb[0] < median && b->size > 0))
				ra(a);
			else
				rr(a, b);
		}
	}
	free_stack(chunk);
}

void	init_b(t_list *a, t_list *b, t_list *chunk, t_list *sorted)
{
	b->nb[0] = 0;
	b->size = 0;
	send_a(a, b, chunk, sorted);
	size_three(a);
}
