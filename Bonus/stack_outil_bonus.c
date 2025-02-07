/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_outil_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 19:27:43 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:48:13 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_stack	*get_cheapest(t_stack *s)
{
	t_stack	*node_lowest_coast;
	long	lowest_coast;

	lowest_coast = LONG_MAX;
	node_lowest_coast = NULL;
	while (s)
	{
		if (lowest_coast > s->moves)
		{
			lowest_coast = s->moves;
			node_lowest_coast = s;
		}
		s = s->next;
	}
	return (node_lowest_coast);
}

t_stack	*get_last_node(t_stack *a)
{
	t_stack	*tmp;

	if (!a)
		return (NULL);
	tmp = a;
	while (tmp->next)
		tmp = tmp->next;
	return (tmp);
}

t_stack	*get_biggest(t_stack *s)
{
	t_stack	*biggest;

	biggest = s;
	while (s)
	{
		if (biggest->value < s->value)
			biggest = s;
		s = s->next;
	}
	return (biggest);
}

int	check_sorted(t_stack *s)
{
	t_stack	*tmp;

	tmp = s;
	while (tmp->next)
	{
		if (tmp->value > tmp->next->value)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

t_stack	*get_smallest(t_stack *s)
{
	t_stack	*smallest;

	smallest = s;
	while (s)
	{
		if (smallest->value > s->value)
			smallest = s;
		s = s->next;
	}
	return (smallest);
}
