/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   update_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:01:34 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 15:32:06 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	update_index(t_stack *a)
{
	int		i;
	t_stack	*tmp;

	i = 0;
	tmp = a;
	while (tmp)
	{
		tmp->index = i;
		i++;
		tmp = tmp->next;
	}
}

void	set_target(t_stack *a, t_stack *b)
{
	long	magic_nmbr;
	t_stack	*tmp;

	while (b)
	{
		tmp = a;
		magic_nmbr = LONG_MAX;
		while (tmp)
		{
			if (tmp->value > b->value && magic_nmbr > tmp->value)
			{
				b->target = tmp;
				magic_nmbr = tmp->value;
			}
			tmp = tmp->next;
		}
		if (magic_nmbr == LONG_MAX)
			b->target = get_smallest(a);
		b = b->next;
	}
}

void	set_on_middle(t_stack *a, t_stack *b)
{
	int	a_size;
	int	b_size;

	a_size = stack_size(a);
	b_size = stack_size(b);
	while (a)
	{
		if (a->index <= a_size / 2)
			a->on_middle = 1;
		else
			a->on_middle = 0;
		a = a->next;
	}
	while (b)
	{
		if (b->index <= b_size / 2)
			b->on_middle = 1;
		else
			b->on_middle = 0;
		b = b->next;
	}
}

void	set_moves(t_stack *a, t_stack *b)
{
	int	a_size;
	int	b_size;

	a_size = stack_size(a);
	b_size = stack_size(b);
	while (b)
	{
		if (b->on_middle && b->target->on_middle)
			b->moves = b->index + b->target->index;
		else if (!(b->on_middle) && !(b->target->on_middle))
			b->moves = (b_size - b->index) + (a_size - (b->target->index));
		else if (b->on_middle && !(b->target->on_middle))
			b->moves = b->index + (a_size - b->target->index);
		else if (!(b->on_middle) && b->target->on_middle)
			b->moves = (b_size - b->index) + b->target->index;
		b = b->next;
	}
}

void	update_stack(t_stack **a, t_stack **b)
{
	update_index(*a);
	update_index(*b);
	set_target(*a, *b);
	set_on_middle(*a, *b);
	set_moves(*a, *b);
}
