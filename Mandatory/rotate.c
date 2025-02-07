/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:01:12 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/04 15:01:12 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **s)
{
	t_stack	*last;
	t_stack	*tmp;

	tmp = (*s);
	last = get_last_node(*s);
	last->next = tmp;
	(*s) = tmp->next;
	tmp->next = NULL;
}

void	rotate_a(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	rotate(s);
	write(1, "ra\n", 3);
}

void	rotate_b(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	rotate(s);
	write(1, "rb\n", 3);
}

void	rotate_a_b(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 1 || stack_size(*b) <= 1)
		return ;
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}
