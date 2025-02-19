/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 18:25:57 by judescha          #+#    #+#             */
/*   Updated: 2025/01/22 01:58:20 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "libft.h"
# include <stdbool.h>
# include <unistd.h>

typedef struct s_parsing
{
	char	**parsed;
	int		words;
	int		valid;
}			t_parsing;

typedef struct s_list
{
	int		*nb;
	int		size;
}			t_list;

// bonus/*.c
void		pa(t_list *a_stack, t_list *b_stack);
void		pb(t_list *a_stack, t_list *b_stack);
bool		execute_order_2(bool is_ok, char *s, t_list *a, t_list *b);
bool		execute_order(bool is_ok, char *s, t_list *a, t_list *b);
void		init_a(t_list *a, t_parsing *args);
bool		get_instructions(bool is_ok, t_list *a, t_list *b);
void		check_instructions(t_parsing *args);
void		rra(t_list *a_stack);
void		rrb(t_list *b_stack);
void		rrr(t_list *a_stack, t_list *b_stack);
t_list		*new_stack(int n_elem);
int			stack_pop_right(t_list *stack);
int			stack_pop_left(t_list *stack);
void		stack_push_left(t_list *stack, int nb);
void		stack_push_right(t_list *stack, int nb);
void		ra(t_list *a_stack);
void		rb(t_list *b_stack);
void		rr(t_list *a_stack, t_list *b_stack);
bool		is_sort(t_list *a, t_list *b);
void		free_parsed(t_parsing *args);
bool		same_nb(t_parsing *arg);
bool		check_arg(t_parsing *arg);
t_parsing	*parsing(char **av, int ac);
void		swap(t_list *stack);
void		sa(t_list *a);
void		sb(t_list *b);
void		ss(t_list *a, t_list *b);
char		*append(char *str, char *arg);
bool		is_empty(char *av);
char		*get_string(char **av, int ac);
bool		check_num(char *str);
size_t		count_word(char const *s, char c);
void		free_stack(t_list *stack);
char		**get_array(char *str);
bool		check_overflow(char *arg);
bool		check_underflow(char *arg);
char		*del_zero(char *arg);
char		*check_zero(char *arg);

#endif
