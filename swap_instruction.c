#include "push_swap.h"

t_list *sa(t_list *a_list)
{
	int tmp;

	tmp = a_list->tab[0];
	a_list->tab[0] = a_list->tab[1];
	a_list->tab[1] = tmp;

	return (a_list);
}

t_list *sb(t_list *b_list)
{

}

t_list *ss(t_list *a_list, t_list *b_list)
{

}
