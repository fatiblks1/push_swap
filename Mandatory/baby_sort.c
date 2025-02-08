/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   baby_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 14:59:56 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/08 20:24:32 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	babysort(t_stack **s)
{
	t_stack	*max;

	if (check_sorted(*s))
		return ;
	max = get_biggest(*s);
	if (max == (*s))
		rotate_a(s);
	else if (max == (*s)->next)
		reverse_rotate_a(s);
	if (!check_sorted(*s))
		swap_a(s);
}
