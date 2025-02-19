/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:43:55 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 18:50:35 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "sort.h"

int	find_up(int nb_max, t_list *b)
{
	int	i;

	i = 0;
	while (i < b->size)
	{
		while (i < b->size / 2)
		{
			if (nb_max == b->nb[i])
				return (0);
			i++;
		}
		if (nb_max == b->nb[i])
			return (1);
		i++;
	}
	return (2);
}

void	order_b(t_list *a, t_list *b, t_list *chunk)
{
	int	i;

	i = 0;
	while (b->size > 0)
	{
		if (b->nb[0] == chunk->nb[0])
		{
			stack_pop_left(chunk);
			pa(a, b);
			i = 0;
		}
		if (b->size != 0)
			rb(b);
		i++;
	}
}

void	del_upper(t_list *sorted)
{
	ft_memmove(sorted->nb, sorted->nb + 1, sizeof(int) * (sorted->size - 1));
	sorted->size--;
}

void	where_up(t_list *sorted, t_list *a, t_list *b)
{
	if (sorted->nb[0] == a->nb[1])
	{
		sa(a);
		del_upper(sorted);
	}
	if (sorted->nb[0] == a->nb[a->size - 1])
	{
		if (find_up(sorted->nb[1], b) && b->size > 1)
			rrr(a, b);
		else
			rra(a);
		del_upper(sorted);
	}
}

void	push_b(t_list *a, t_list *b)
{
	t_list	*sorted;

	sorted = sorted_list(b);
	while (b->size > 0)
	{
		if (b->nb[0] == sorted->nb[0])
		{
			pa(a, b);
			del_upper(sorted);
		}
		else if (b->nb[0] == sorted->nb[1])
			pa(a, b);
		if (find_up(sorted->nb[0], b) == 2)
			where_up(sorted, a, b);
		else if (find_up(sorted->nb[0], b) == 0)
			rb(b);
		else if (find_up(sorted->nb[0], b) == 1)
		{
			if (sorted->nb[1] == a->nb[0])
				rr(a, b);
			rrb(b);
		}
	}
	free_stack(sorted);
}
