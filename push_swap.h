/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 03:46:02 by judescha          #+#    #+#             */
/*   Updated: 2024/12/19 00:41:30 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>
#include <stdbool.h>
#include "libft/libft.h"

typedef struct s_list
{
	int	*nb;
	int size;
}		t_list;

typedef struct s_upper_pos
{
	int nb;
	int pos;
} t_upper_pos;

// redir*.c init*.c
void print_all(t_list *a, t_list *b);
bool is_sorted(t_list *a, int size);
bool is_rev_sorted(t_list *a, int size);
t_list *sorted_list(t_list *a);
t_list *new_chunk(t_list *sorted);
bool intchr(t_list *chunk, int nb);
void send_chunk(t_list *a, t_list *b, t_list *chunk);
void order_b(t_list *a, t_list *b, t_list *chunk);
int is_upper(t_list *b);
void push_b(t_list *a, t_list *b);
void stack_router(t_list *a, t_list *b);
bool intchr(t_list *chunk, int nb);
void send_chunk(t_list *a, t_list *b, t_list *chunk);
void init_b(t_list *a, t_list *b, t_list *chunk, t_list *sorted);

#endif
