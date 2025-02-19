/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:09:11 by judescha          #+#    #+#             */
/*   Updated: 2025/02/18 03:28:00 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include "libft.h"
# include "parsing.h"
# include <stdbool.h>

typedef struct s_list
{
	int	*nb;
	int	size;
}		t_list;

// init*.c push_b*.c redirec*.c special*.c utils.c
t_list	*new_chunk(t_list *sorted);
bool	intchr(t_list *chunk, int nb);
void	send_a(t_list *a, t_list *b, t_list *chunk, t_list *sorted);
void	init_b(t_list *a, t_list *b, t_list *chunk, t_list *sorted);
int		find_up(int nb_max, t_list *b);
void	order_b(t_list *a, t_list *b, t_list *chunk);
void	del_upper(t_list *sorted);
void	where_up(t_list *sorted, t_list *a, t_list *b);
void	push_b(t_list *a, t_list *b);
int		is_upper(t_list *b);
bool	is_sorted(t_list *a);
void	stack_router(t_list *a, t_list *b);
void	size_two(t_list *a);
void	size_three(t_list *a);
bool	is_rev_sorted(t_list *a, int size);
t_list	*sorted_list(t_list *a);
int		median_chunk(t_list *chunk);

#endif
