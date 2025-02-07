/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 16:36:33 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 16:36:35 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	swap_s(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	swap_a(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	swap_s(s);
}

void	swap_b(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	swap_s(s);
}

void	swap_a_b(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 1 || stack_size(*b) <= 1)
		return ;
	swap_s(a);
	swap_s(b);
}
