/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 01:33:23 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 01:38:44 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

bool	is_sort(t_list *a, t_list *b)
{
	int	i;

	i = 0;
	while (i < a->size - 1)
	{
		if (a->nb[i] > a->nb[i + 1])
			return (false);
		i++;
	}
	if (b->size == 0)
		return (true);
	return (false);
}
