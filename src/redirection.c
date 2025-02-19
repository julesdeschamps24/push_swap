/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   redirection.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:30:39 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 18:39:13 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "sort.h"

int	is_upper(t_list *b)
{
	int	upper;
	int	i;

	i = 0;
	upper = 0;
	while (i < b->size)
	{
		if (b->nb[i] > upper)
			upper = b->nb[i];
		i++;
	}
	return (upper);
}

bool	is_sorted(t_list *a)
{
	int	i;

	i = 0;
	while (i < a->size - 1)
	{
		if (a->nb[i] > a->nb[i + 1])
			return (false);
		i++;
	}
	return (true);
}

void	stack_router(t_list *a, t_list *b)
{
	t_list	*chunk;
	t_list	*sorted;

	sorted = sorted_list(a);
	if (a->size == 2 && a->nb[0] > a->nb[1])
		size_two(a);
	else if (a->size > 2 && (!(is_sorted(a))))
	{
		chunk = new_chunk(sorted);
		init_b(a, b, chunk, sorted);
		push_b(a, b);
	}
	free_stack(sorted);
}
