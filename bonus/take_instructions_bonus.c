/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_instructions_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 22:56:43 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 20:05:30 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

bool	execute_order_2(bool is_ok, char *s, t_list *a, t_list *b)
{
	if (s[0] == 'r' && s[1] == 'r' && s[2] == 'a' && s[3] == '\n')
		rra(a);
	else if (s[0] == 'r' && s[1] == 'r' && s[2] == 'b' && s[3] == '\n')
		rrb(b);
	else if (s[0] == 'p' && s[1] == 'a' && s[2] == '\n')
		pa(a, b);
	else if (s[0] == 'p' && s[1] == 'b' && s[2] == '\n')
		pb(a, b);
	else
		return (is_ok = false);
	return (is_ok = true);
}

bool	execute_order(bool is_ok, char *s, t_list *a, t_list *b)
{
	if (s[0] == 's' && s[1] == 'a' && s[2] == '\n')
		sa(a);
	else if (s[0] == 's' && s[1] == 'b' && s[2] == '\n')
		sb(b);
	else if (s[0] == 's' && s[1] == 's' && s[2] == '\n')
		ss(a, b);
	else if (s[0] == 'r' && s[1] == 'a' && s[2] == '\n')
		ra(a);
	else if (s[0] == 'r' && s[1] == 'b' && s[2] == '\n')
		rb(b);
	else if (s[0] == 'r' && s[1] == 'r' && s[2] == '\n')
		rr(a, b);
	else if (s[0] == 'r' && s[1] == 'r' && s[2] == 'r' && s[3] == '\n')
		rrr(a, b);
	else
		is_ok = execute_order_2(is_ok, s, a, b);
	if (is_ok)
		return (true);
	return (false);
}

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

bool	get_instructions(bool is_ok, t_list *a, t_list *b)
{
	char	*buffer;

	while (1)
	{
		buffer = get_next_line(0);
		if (!buffer)
		{
			free(buffer);
			break ;
		}
		is_ok = execute_order(is_ok, buffer, a, b);
		free(buffer);
		if (!is_ok)
			break ;
	}
	return (is_ok);
}

void	check_instructions(t_parsing *args)
{
	t_list	*a_stack;
	t_list	*b_stack;
	bool	is_ok;

	is_ok = true;
	a_stack = new_stack(args->words);
	b_stack = new_stack(args->words);
	init_a(a_stack, args);
	is_ok = get_instructions(is_ok, a_stack, b_stack);
	if (!is_ok)
		write(2, "Error\n", 6);
	else
	{
		if (is_sort(a_stack, b_stack))
			write(1, "OK\n", 3);
		else
			write(2, "KO\n", 3);
	}
	free_stack(a_stack);
	free_stack(b_stack);
}
