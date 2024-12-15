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
	while (!(is_sorted(sorted, a->size)))
	{
		if(i == a->size-1)
			i = 0;
		if(sorted->nb[i] > sorted->nb[i+1])
		{
			tmp = sorted->nb[i];
			sorted->nb[i] = sorted->nb[i+1];
			sorted->nb[i+1] = tmp;
		}
		i++;
		// print_stack(sorted);
	}
	return (sorted);
}

t_list *new_chunk(t_list *sorted)
{
	t_list *chunk;
	int size_need;
	int i;

	i = 0;
	size_need = sorted->size % 2;
	size_need += sorted->size / 2;
	chunk = new_stack(size_need);
	chunk->size = size_need;
	while(i < size_need)
	{
		chunk->nb[i] = sorted->nb[sorted->size-1];
		i++;
		sorted->size--;
		print_stack(chunk);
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
	// while (i < a->size)
	// {
		// if(strintchr(chunk, a->nb[0]))
		// {
			// pb(a, b);
			// i = 0;
		// }
		// ra(a);
		// printf("chunk: ");
		// print_stack(chunk);
		// printf("\n");
		// print_all(a, b);
		// i++;
	// }
}

void	stack_router(t_list *a, t_list *b)
{
	t_list *chunk;
	t_list *sorted;
	int total_size;

	total_size = a->size;
	sorted = sorted_list(a);
	// while(!(is_sorted(a, total_size)))
	for (int i = 0; i != 3; i++)
	{
		chunk = new_chunk(sorted);
		send_chunk(a, b, chunk);
		// print_stack(a);
		// {
			// special_cases;
		// }
	// }
	// while (!(is_sorted(a, b)))
		// i++;
	// {
// 
		free_stack(chunk);
	}
	free_stack(sorted);
	// print_all(a, b);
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
