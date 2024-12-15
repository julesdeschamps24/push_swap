/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 03:46:02 by judescha          #+#    #+#             */
/*   Updated: 2024/12/15 01:19:25 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>
#include "libft/libft.h"

typedef struct s_list
{
	int	*nb;
	int size;
}		t_list;

// redir*.c
void stack_router(t_list *a,t_list *b);

#endif
