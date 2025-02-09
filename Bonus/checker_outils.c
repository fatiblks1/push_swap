/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_outils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 21:01:22 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/09 14:07:26 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 != *s2)
			return ((unsigned char)*s1 - (unsigned char)*s2);
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

int	is_operation(char *op)
{
	return (ft_strcmp(op, "pa\n") == 0 || ft_strcmp(op, "pb\n") == 0
		|| ft_strcmp(op, "sa\n") == 0 || ft_strcmp(op, "sb\n") == 0
		|| ft_strcmp(op, "ss\n") == 0 || ft_strcmp(op, "ra\n") == 0
		|| ft_strcmp(op, "rb\n") == 0 || ft_strcmp(op, "rr\n") == 0
		|| ft_strcmp(op, "rra\n") == 0 || ft_strcmp(op, "rrb\n") == 0
		|| ft_strcmp(op, "rrr\n") == 0);
}

void	applic_op(t_stack **a, t_stack **b, char *op)
{
	if (!is_operation(op))
		return ;
	if (ft_strcmp(op, "pa\n") == 0)
		push_a(a, b);
	else if (ft_strcmp(op, "pb\n") == 0)
		push_b(a, b);
	else if (ft_strcmp(op, "sa\n") == 0)
		swap_a(a);
	else if (ft_strcmp(op, "sb\n") == 0)
		swap_b(b);
	else if (ft_strcmp(op, "ss\n") == 0)
		swap_a_b(a, b);
	else if (ft_strcmp(op, "ra\n") == 0)
		rotate_a(a);
	else if (ft_strcmp(op, "rb\n") == 0)
		rotate_b(b);
	else if (ft_strcmp(op, "rr\n") == 0)
		rotate_a_b(a, b);
	else if (ft_strcmp(op, "rra\n") == 0)
		reverse_rotate_a(a);
	else if (ft_strcmp(op, "rrb\n") == 0)
		reverse_rotate_b(b);
	else if (ft_strcmp(op, "rrr\n") == 0)
		reverse_rotate_a_b(a, b);
}

void	read_operations(t_stack **a, t_stack **b)
{
	int		bytes_read;
	char	buffer[BUFFER_SIZE + 1];

	bytes_read = read(0, buffer, BUFFER_SIZE);
	while (bytes_read > 0)
	{
		buffer[bytes_read] = '\0';
		if (!is_operation(buffer))
		{
			free_stack(*a);
			free_stack(*b);
			display_error();
		}
		applic_op(a, b, buffer);
		bytes_read = read(0, buffer, BUFFER_SIZE);
	}
}
