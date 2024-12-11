#include "push_swap.h"

// t_list **pa(t_list **n_list)
// {
// int i;
//
// i = 0;
// while(n_list[0]->tab[i])
// i++;
// n_list[0]->tab[i] = n_list[1]->tab[0];
// return(n_list);
// }

t_list	**pb(t_list **n_list)
{
	int	i;

	n_list[1]->size += 1;
	i = n_list[1]->size;
	while (i > 0)
	{
		n_list[1]->tab[i] = n_list[1]->tab[i-1];
		i--;
	}
	n_list[1]->tab[i] = n_list[0]->tab[0];
	i = 0;
	while (i < n_list[0]->size)
	{
		n_list[0]->tab[i] = n_list[0]->tab[i+1];
		i++;
	}
	n_list[0]->tab[i] = 0;
	n_list[0]->size -= 1;
	return (n_list);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>


t_list* new_list (int n_elem) {
	t_list *new;
	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->size = 0;
	new->tab = (int *)malloc(sizeof(int) * n_elem);
	if (new->tab == NULL)
		return NULL;
	return new;
}

void print_list (t_list *tmp) {
	printf("Lst: ");
	for (int i = 0; i != tmp->size; i++)
	{
		printf("%d " , tmp->tab[i]);
	}
	printf("\n");
}

void list_push(t_list *lst, int nb) {
	lst->tab[lst->size] = nb;
	lst->size += 1;
}

int list_pop (t_list *lst) {
	int result = lst->tab[lst->size - 1];
	lst->size -= 1;
	return result;
}

void list_push_to_list(t_list *lst1, t_list *lst2){
	int n = list_pop(lst1);
	list_push(lst2, n);
}


// 17
// 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1
// 8 8 1

void list_rotate (t_list *lst) {
	int nb = list_pop(lst);

	memmove(lst->tab + 1, lst->tab, sizeof(int) * 4);
	lst->size++;

	lst->tab[0] = nb;
}


int	main(int ac, char **av)
{
	int		i;
	t_list	**n_list;

	n_list = (t_list **)malloc(sizeof(t_list *) * 2);
	if (!n_list)
		return (1);
	n_list[0] = new_list(ac - 1);
	n_list[1] = new_list(ac - 1);


	i = 1;
	while (av[i])
	{
		list_push(n_list[0], atoi(av[i]));
		i++;
	}


	// int n = list_pop(n_list[0]);
	// list_push(n_list[1], n);
	
	list_rotate(n_list[0]);



	print_list(n_list[0]);
	print_list(n_list[1]);

	list_push_to_list(n_list[0], n_list[1]);
	
	print_list(n_list[0]);
	print_list(n_list[1]);
	









	// i = 0;
	// n_list = pb(n_list);
	// n_list = pb(n_list);
	// n_list = pb(n_list);
	// while (i < n_list[0]->size)
	// {
		// printf("%d | %d\n", n_list[0]->tab[i], n_list[1]->tab[i]);
		// i++;
	// }
	return (0);
}
