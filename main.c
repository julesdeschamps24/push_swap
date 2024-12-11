/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 22:55:14 by judescha          #+#    #+#             */
/*   Updated: 2024/12/11 19:43:45 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"
#include <stdlib.h>

int main(int ac, char **av)
{
	int i;
	t_list **n_list;


	i =	1;
	n_list =(t_list **)malloc(sizeof(t_list *) * 2);
	if(!n_list)
		return 1;
	n_list[0] = malloc(sizeof(t_list));
	if(!n_list[0])
		return 1;
	n_list[0]->size = ac - 1;
	n_list[0]->tab =(int *)malloc(sizeof(int) * n_list[0]->size); 
	while(av[i])
	{
		n_list[0]->tab[i-1] = atoi(av[i]);
		i++;
	}
	i = 0;
	n_list[0] = sa(n_list[0]);
	while (i < n_list[0]->size)
	{
		printf("%d\n", n_list[0]->tab[i]);
		i++;
	}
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
