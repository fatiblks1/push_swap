/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_ch_on_top.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 15:18:20 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:21:18 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	put_target_on_top(t_stack **a, t_stack *cheapest)
{
	int	steps;

	if (cheapest->on_middle)
		steps = cheapest->index;
	else
		steps = stack_size(*a) - cheapest->index;
	while (steps)
	{
		if (cheapest->on_middle)
			rotate_a(a);
		else
			reverse_rotate_a(a);
		steps--;
	}
}

void	put_cheapest_on_top(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;
	int		steps;

	cheapest = get_cheapest(*b);
	if (cheapest->on_middle)
		steps = cheapest->index;
	else
		steps = stack_size(*b) - cheapest->index;
	while (steps)
	{
		if (cheapest->on_middle)
			rotate_b(b);
		else
			reverse_rotate_b(b);
		steps--;
	}
	put_target_on_top(a, cheapest->target);
}

void	put_on_midd_on_top(t_stack **a, t_stack **b, t_stack *cheapest,
		int steps)
{
	while (cheapest != (*b) && (cheapest->target) != (*a))
	{
		rotate_a_b(a, b);
		steps--;
	}
	while ((cheapest->target) != (*a) && steps)
	{
		rotate_a(a);
		steps--;
	}
	while (cheapest != (*b) && steps)
	{
		rotate_b(b);
		steps--;
	}
}

void	put_not_on_midd_on_top(t_stack **a, t_stack **b, t_stack *cheapest,
		int steps)
{
	while (cheapest != (*b) && (cheapest->target) != (*a))
	{
		reverse_rotate_a_b(a, b);
		steps--;
	}
	while ((cheapest->target) != (*a) && steps)
	{
		reverse_rotate_a(a);
		steps--;
	}
	while (cheapest != (*b) && steps)
	{
		reverse_rotate_b(b);
		steps--;
	}
}

void	put_them_on_top(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;
	int		steps;

	cheapest = get_cheapest(*b);
	if (cheapest->on_middle && cheapest->target->on_middle)
	{
		steps = cheapest->index + cheapest->target->index;
		put_on_midd_on_top(a, b, cheapest, steps);
	}
	else if (!(cheapest->on_middle) && !(cheapest->target->on_middle))
	{
		steps = (stack_size(*b) - cheapest->index) + (stack_size(*a)
				- cheapest->target->index);
		put_not_on_midd_on_top(a, b, cheapest, steps);
	}
	else
		put_cheapest_on_top(a, b);
}
