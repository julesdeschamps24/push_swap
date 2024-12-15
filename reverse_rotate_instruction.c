#include "push_swap.h"
#include "instructions.h"

void rra(t_list *a_stack)
{
	int n = stack_pop_right(a_stack);
	stack_push_left(a_stack, n);
	write(1, "rra\n", 4);
}

void rrb(t_list *b_stack)
{
	int n = stack_pop_right(b_stack);
	stack_push_left(b_stack, n);
	write(1, "rrb\n", 4);
}

void rrr(t_list *a_stack, t_list *b_stack)
{
	int n = stack_pop_right(a_stack);
	stack_push_left(a_stack, n);
	n = stack_pop_right(b_stack);
	stack_push_left(b_stack, n);
	write(1, "rrr\n", 4);
}
