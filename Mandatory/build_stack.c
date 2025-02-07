/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:00:03 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 21:09:56 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*build_node(int value, int index)
{
	t_stack	*new;

	new = (t_stack *)malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = index;
	new->next = NULL;
	return (new);
}

static void	add_node(t_stack **s, t_stack *new)
{
	t_stack	*cn;

	if (!(*s))
	{
		(*s) = new;
		return ;
	}
	cn = (*s);
	while ((*s)->next)
		*s = (*s)->next;
	(*s)->next = new;
	(*s) = cn;
}

void	free_stack(t_stack *stack)
{
	t_stack	*temp;

	while (stack)
	{
		temp = stack;
		stack = stack->next;
		free(temp);
	}
}

static void	process_string_and_add_to_stack(char **s, int i, t_stack **stack,
		int *n)
{
	char	**r;
	int		j;
	t_stack	*new;

	r = ft_split(s[i], ' ');
	j = 0;
	while (r[j])
	{
		new = build_node(ft_atoi(r[j]), *n);
		if (!new)
		{
			free_stack(*stack);
			exit(EXIT_FAILURE);
		}
		add_node(stack, new);
		(*n)++;
		j++;
	}
	free_split(r);
}

t_stack	*build_stack(char **s, int c)
{
	t_stack	*stack;
	int		i;
	int		n;

	stack = NULL;
	i = 1;
	n = 0;
	while (i < c)
	{
		process_string_and_add_to_stack(s, i, &stack, &n);
		i++;
	}
	return (stack);
}
