/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 22:55:14 by judescha          #+#    #+#             */
/*   Updated: 2024/12/17 07:24:15 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "instructions.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdbool.h>

// pour overflow comp atoi atol

int main(int ac, char **av)
{
	int i;
	t_list *a_stack;
	t_list *b_stack;
	
	i = 1;
	a_stack = new_stack(ac-1);
	b_stack	= new_stack(ac-1);
	while(i < ac)
	{
		stack_push_right(a_stack, atoi(av[i]));
		i++;
	}
	stack_router(a_stack, b_stack);
	
	
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
// 
	// ra(a_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
// 
	// pb(a_stack, b_stack);
	// pb(a_stack, b_stack);
	// pb(a_stack, b_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
// 
	// ra(a_stack);
	// rb(b_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
// 
	// rrr(a_stack, b_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
	// 
	// sa(a_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
// 
	// pa(a_stack, b_stack);
	// pa(a_stack, b_stack);
	// pa(a_stack, b_stack);
// 
	// print_stack(a_stack);
	// print_stack(b_stack);
	// printf("\n");
	
	free_stack(a_stack);
	free_stack(b_stack);
	
	// int tab[4] = {1, 2, 3, 4};
// 
	// printf("BH: %d ", tab[0]);
	// printf("AH: %d ", tab[1]);
	// printf("AH: %d ", tab[2]);
	// printf("AH: %d ", tab[3]);
	// printf("\n");
	// print_stack(chunk);
	// memmove(&tab[0], &tab[0+1], sizeof(int) * 3);
	// printf("BH: %d ", tab[0]);
	// printf("BH: %d ", tab[1]);
	// printf("BH: %d ", tab[2]);
	// printf("BH: %d ", tab[3]);
	// printf("\n");
}


// enum sign 
// {
	// NO_SIGN = 0,
	// ONE_SIGN = 1,
	// TOO_MUCH = 2,
// };
// 
// int	main(int ac, char **av)
// {
	// int	i;
	// int j;
	// list *tab;
// 
	// tab =(list *)malloc(sizeof(list));
	// tab->tab = (int *)malloc(sizeof(int) * ac);
	// tab->size = ac - 1;
	// i = 1;
	// while (av[i])
	// {
		// while (av[i][j])
		// {
			// if(av[i][j] == '+' || av[i][j] == '-')
			// {
				// if(av[i][j] == '-')
				// {
					// TODO prepare negation for - with boolean
				// }
			// }
		// }
		// j = 0;
// 
		// if(isdigit(av[i][j]))
		// {
			// tab->tab[i-1] = atoi(av[i]);
			// printf("%d\n", tab->tab[i-1]);
		// }
		// else
		// {
			// printf("error\n");
			// return (1);
		// }
		// i++;
	// }
// 
// Un seul signe + ou -	✅	Ok
// ok
// Doublons	❌	Error
// a voir
// Caractère alphabétique	❌	Error
// isalpha
// Chiffres négatifs	✅	Ok
// ok
// Plage INT_MIN / INT_MAX	✅	Ok
// a faire
// Chaînes vides	❌	Error
// a faire
// Espaces multiples	✅	Ok
// split
// }
