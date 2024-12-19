#include "instructions.h"
#include "push_swap.h"
#include "stack_router.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdbool.h>

// a supprimer //TODO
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
		if(b->size != 0)
			rb(b);
		i++;
	}
}

// typedef struct s_upper_pos
// {
	// int nb;
	// int pos;
// } t_upper_pos;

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
	// savoir si upper est UP ou DOWN
	return (upper);
}

enum where
{
	UP = 0,
	DOWN = 1,
};

void push_b(t_list *a, t_list *b)
{
	int upper;
	int i;
	enum where pos;
	t_list *sorted;

	i = 0;
	sorted = sorted_list(b);
	while(b->size > 0)
	{
		upper = is_upper(b);
		if(b->nb[0] == upper)
		{
			pa(a, b);
		}
		else
		{
			while (i > 0)
			{
				rrb(b);
				i--;
				if(b->nb[0] == upper)
					break;
			}
			if(b->nb[1] == upper)
				sb(b);
			while (b->nb[0] != upper)
			{
				rb(b);
				i++;
			}
			pa(a, b);
		}
	}
	free_stack(sorted);
}


void	stack_router(t_list *a, t_list *b)
{
	t_list *chunk;
	t_list *sorted;
	int total_size;

	total_size = a->size;
	sorted = sorted_list(a);
	chunk = new_chunk(sorted);
	init_b(a, b, chunk, sorted);
	push_b(a, b);
	// printf("chunk");
	// print_stack(chunk);
	// print_all(a, b);
	// print_stack(a);
	free_stack(sorted);
}

//TODO faire butterfly comme sur ytb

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
