/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:01:25 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 15:29:30 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	write(1, "sa\n", 3);
}

void	swap_b(t_stack **s)
{
	if (stack_size(*s) <= 1)
		return ;
	swap_s(s);
	write(1, "sb\n", 3);
}

void	swap_a_b(t_stack **a, t_stack **b)
{
	if (stack_size(*a) <= 1 || stack_size(*b) <= 1)
		return ;
	swap_s(a);
	swap_s(b);
	write(1, "ss\n", 3);
}
