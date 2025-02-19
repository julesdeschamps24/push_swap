/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 23:43:47 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 03:04:48 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	free_stack(t_list *stack)
{
	if (stack->nb)
		free(stack->nb);
	if (stack)
		free(stack);
}

int	main(int ac, char **av)
{
	t_parsing	*args;

	if (ac < 2)
		return (-1);
	args = parsing(av, ac);
	if (args->valid == 2 && args->words >= 1)
		check_instructions(args);
	if (args->valid == 1 || args->valid == 2)
		free_parsed(args);
	free(args);
	return (0);
}
