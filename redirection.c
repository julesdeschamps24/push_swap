#include "instructions.h"
#include "push_swap.h"
#include "stack_router.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdbool.h>

// a supprimer
void print_all(t_list *a, t_list *b)
{
		print_stack(a);
		print_stack(b);
		printf("\n");
		usleep(300000);
		// getchar();
}
//

bool	is_sorted(t_list *a, int size)
{
	int	i;

	i = 0;
	if(a->size < size)
		return false;
	if (a->nb[i] > a->nb[i+1])
		return false;
	while(i < size - 1)
	{
		{
			if (a->nb[i] > a->nb[i+1])
				return false;
		}
		i++;
	}
	return true;
}

bool	is_rev_sorted(t_list *a, int size)
{
	int	i;

	i = 0;
	if(a->size < size)
		return false;
	if (a->nb[i] < a->nb[i+1])
		return false;
	while(i < size - 1)
	{
		{
			if (a->nb[i] < a->nb[i+1])
				return false;
		}
		i++;
	}
	return true;
}

t_list *sorted_list(t_list *a)
{
	int		i; 
	int		tmp;
	t_list	*sorted;

	i = 0;
	sorted = new_stack(a->size);
	sorted->size = a->size;
	memcpy(sorted->nb, a->nb, sizeof(int) * a->size);
	// print_stack(sorted);
	while (!(is_rev_sorted(sorted, a->size)))
	{
		if(i == a->size-1)
			i = 0;
		if(sorted->nb[i] < sorted->nb[i+1])
		{
			tmp = sorted->nb[i];
			sorted->nb[i] = sorted->nb[i+1];
			sorted->nb[i+1] = tmp;
		}
		i++;
	}
	return (sorted);
}

t_list *new_chunk(t_list *sorted)
{
	t_list *chunk;
	int size_need;
	int i;

	i = 0;
	if(sorted->size > 4)
	{
		size_need = sorted->size % 5;
		size_need += sorted->size / 5;
	}
	else
		size_need = sorted->size;
	chunk = new_stack(size_need);
	chunk->size = size_need;
	while(i < size_need)
	{
		chunk->nb[i] = sorted->nb[sorted->size-1];
		i++;
		sorted->size--;
	}
	return (chunk);
}

bool strintchr(t_list *chunk, int nb)
{
	int i;

	i = 0;
	while(i < chunk->size)
	{
		if(chunk->nb[i] == nb)
		{
			memmove(&chunk->nb[i], &chunk->nb[i+1], sizeof(int) * (chunk->size-i-1));
			chunk->size--;
			return true;
		}
		i++;
	}
	return false;
}

void send_chunk(t_list *a, t_list *b, t_list *chunk)
{
	int i;

	i = 0;
	while(i <= a->size)
	{
		if(strintchr(chunk, a->nb[0]))
		{
			i = 0;
			pb(a, b);
		}
		ra(a);
		i++;
	}
}

void order_b(t_list *a, t_list *b, t_list *chunk)
{
	int i;

	i = 0;
	while(b->size > 0)
	{
		if(b->nb[0] == chunk->nb[0])
		{
			stack_pop_left(chunk);
			pa(a, b);
			i = 0;
		}
		// print_all(a, b);
		// printf("chunk :");
		// print_stack(chunk);
		if(b->size != 0)
			rb(b);
		i++;
	}
}

int is_upper(t_list *b)
{
	int upper;
	int i;

	i = 0;
	upper = 0;
	while(i < b->size)
	{
		if(b->nb[i] > upper)
			upper = b->nb[i];
		i++;
	}
	return (upper);
}

void push_b(t_list *a, t_list *b)
{
	int upper;
	int i;

	i = 0;
	while(b->size > 0)
	{
		upper = is_upper(b);
		if(b->nb[0] == upper)
		{
			pa(a, b);
		}
		else
		{
			while (b->nb[0] != upper)
			{
				rb(b);
				i++;
			}
			pa(a, b);
			while (i > 0)
			{
				rrb(b);
				i--;
			}
		}
	}
}

void	stack_router(t_list *a, t_list *b)
{
	t_list *chunk;
	t_list *sorted;
	int total_size;

	total_size = a->size;
	sorted = sorted_list(a);
	chunk = new_chunk(sorted);
	// for (int i = 0; i != 16; i++)
	// while(a->size > index d'a peu pres 20% de la stack) puis while is sorted
	// while(!(is_sorted(a, total_size)))
	while (a->size != 0)
	{
		// printf("chunk");
		// print_stack(chunk);
		// print_all(a, b);
		if(chunk->size == 0)
		{
			free_stack(chunk);
			chunk = new_chunk(sorted);
		}
		while(strintchr(chunk, a->nb[0]))
			pb(a, b);

		//light opti
		if(strintchr(chunk, a->nb[a->size-1]))
		{
			rra(a);
			pb(a, b);
		}

		if(a->nb[0] > a->nb[1])
		{
			// a verifier
			if(a->nb[0] < a->nb[1])
			{
				ss(a, b);
				rr(a, b);
			}
			else
			{
				sa(a);
				ra(a);
			}
		}
		if(a->nb[0] < a->nb[1])
			ra(a);

		// if(a->nb[0])
		// send_chunk(a, b, chunk);
		// order_b(a, b, chunk);

		// {
			// special_cases;
		// }
		// ra(a);
	// }
	// while (!(is_sorted(a, b)))
		// i++;
	// {
	}
	push_b(a, b);
	// printf("chunk");
	// print_stack(chunk);
	// print_all(a, b);
	// print_stack(a);
	free_stack(chunk);
	free_stack(sorted);
}

// void sort(t_list *a_stack, t_list *b_stack)
// {
// int i;
// int j;
//
// i = 0;
// j = a_stack->size;
// while(i < j)
// {
// i = 1;
// if(a_stack->nb[0] < a_stack->nb[1])
// {
// while (a_stack->nb[i] < a_stack->nb[i+1])
// {
// i++;
// if(i == j-1)
// break ;
// }
// }
// print_stack(a_stack);
// print_stack(b_stack);
// printf("\n");
// i++;
// usleep(300000);
// }
// }
