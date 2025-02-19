/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 22:55:14 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 03:47:56 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instructions.h"
#include "sort.h"
#include "parsing.h"

void	init_a(t_list *a, t_parsing *args)
{
	int	i;

	i = 0;
	while (i < args->words)
	{
		stack_push_right(a, ft_atol(args->parsed[i]));
		i++;
	}
}

int	main(int ac, char **av)
{
	t_list		*a_stack;
	t_list		*b_stack;
	t_parsing	*args;

	if (ac < 2)
		return (-1);
	args = parsing(av, ac);
	if (args->valid == 2 && args->words > 1)
	{
		a_stack = new_stack(args->words);
		b_stack = new_stack(args->words);
		init_a(a_stack, args);
		stack_router(a_stack, b_stack);
		free_stack(a_stack);
		free_stack(b_stack);
	}
	if (args->valid == 1 || args->valid == 2)
		free_parsed(args);
	free(args);
	return (0);
}
