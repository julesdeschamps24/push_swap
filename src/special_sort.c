/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   special_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 15:20:16 by judescha          #+#    #+#             */
/*   Updated: 2025/01/19 18:36:28 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "sort.h"

void	size_two(t_list *a)
{
	sa(a);
}

void	size_three(t_list *a)
{
	if (a->nb[0] > a->nb[1] && a->nb[1] > a->nb[2])
	{
		sa(a);
		rra(a);
	}
	else if (a->nb[0] > a->nb[1] && a->nb[1] < a->nb[2] && a->nb[0] > a->nb[2])
		ra(a);
	else if (a->nb[0] > a->nb[1] && a->nb[1] < a->nb[2] && a->nb[0] < a->nb[2])
		sa(a);
	else if (a->nb[0] < a->nb[1] && a->nb[1] > a->nb[2] && a->nb[0] < a->nb[2])
	{
		sa(a);
		ra(a);
	}
	else if (a->nb[0] < a->nb[1] && a->nb[1] > a->nb[2] && a->nb[0] > a->nb[2])
		rra(a);
}
