/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 03:46:02 by judescha          #+#    #+#             */
/*   Updated: 2024/12/11 20:41:43 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>

typedef struct s_list
{
	int	*tab;
	int	size;
	// TODO a voir pour stocker la valeur max
}		t_list;

// *_instruction*.c
t_list	*rra(t_list *a_list);
t_list	*rrb(t_list *b_list);
t_list	*rrr(t_list *a_list, t_list *b_list);
t_list	*pa(t_list *a_list, t_list *b_list);
t_list	**pb(t_list **n_list);
t_list	*sa(t_list *a_list);
t_list	*sb(t_list *b_list);
t_list	*ss(t_list *a_list, t_list *b_list);
t_list	*ra(t_list *a_list);
t_list	*rb(t_list *b_list);
t_list	*rr(t_list *a_list, t_list *b_list);

#endif
