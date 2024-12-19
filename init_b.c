#include "instructions.h"
#include "push_swap.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

t_list *new_chunk(t_list *sorted)
{
	t_list *chunk;
	int size_need;
	int i;

	i = 0;
	if(sorted->size > 2)
	{
		size_need = sorted->size % 4;
		size_need += sorted->size / 4;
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

bool intchr(t_list *chunk, int nb)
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
		if(intchr(chunk, a->nb[0]))
		{
			i = 0;
			pb(a, b);
		}
		ra(a);
		i++;
	}
}


void init_b(t_list *a, t_list *b, t_list *chunk, t_list *sorted)
{
	int actual_chunk;

	actual_chunk = 0;
	while (a->size != 0)
	{
		if(chunk->size == 0)
		{
			free_stack(chunk);
			chunk = new_chunk(sorted);
			actual_chunk++;
		}
		while(intchr(chunk, a->nb[0]))
		{
			pb(a, b);
			if (b->size % 2 == 1 && actual_chunk > 0)
			{
				// if(!(intchr(chunk, a->nb[0])))
					// rr(a, b);
				// else
					rb(b);
			}
		}
		//light opti
		if(intchr(chunk, a->nb[a->size-1]))
		{
			rra(a);
			pb(a, b);
		}
		else if(a->nb[0] > a->nb[1])
		{
			if(actual_chunk == 0 && b->nb[0] < b->nb[1])
				rr(a, b);
			else
				ra(a);
		}
		else if(a->nb[0] < a->nb[1])
			ra(a);
	}
	free_stack(chunk);
}

