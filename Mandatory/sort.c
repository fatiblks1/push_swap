/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:01:20 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:21:07 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	last_touch(t_stack **a)
{
	t_stack	*small;
	int		steps;

	small = get_smallest(*a);
	if (small->on_middle)
		steps = small->index;
	else
		steps = stack_size(*a) - small->index;
	while (steps)
	{
		if (small->on_middle)
			rotate_a(a);
		else
			reverse_rotate_a(a);
		steps--;
	}
}

void	mainsteps(t_stack **a, t_stack **b)
{
	int	mid;

	mid = ((get_biggest(*a)->value + get_smallest(*a)->value) / 2);
	while (stack_size(*a) > 3)
	{
		push_b(a, b);
		if ((*b)->value >= mid)
			rotate_b(b);
	}
	babysort(a);
	while (*b)
	{
		update_stack(a, b);
		put_them_on_top(a, b);
		push_a(a, b);
	}
	update_stack(a, b);
	last_touch(a);
	update_stack(a, b);
}

void	sort(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 3)
		babysort(a);
	else
		mainsteps(a, b);
}
