/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:01:04 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/04 15:01:04 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack **s)
{
	t_stack		*last;
	t_stack		*blast;

	last = (*s);
	while (last->next)
	{
		blast = last;
		last = last->next;
	}
	blast->next = NULL;
	last->next = (*s);
	(*s) = last;
}

void	reverse_rotate_a(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	reverse_rotate(s);
	write(1, "rra\n", 4);
}

void	reverse_rotate_b(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	reverse_rotate(s);
	write(1, "rrb\n", 4);
}

void	reverse_rotate_a_b(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 1 || stack_size(*b) <= 1)
		return ;
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
}
