/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 16:36:13 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:29:30 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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
}

void	rotate_b(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	rotate(s);
}

void	rotate_a_b(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 1 || stack_size(*b) <= 1)
		return ;
	rotate(a);
	rotate(b);
}
