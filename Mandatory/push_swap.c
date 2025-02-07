/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 20:05:19 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 21:16:27 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*r;
	t_stack	*b;

	parse_arguments(argc, argv);
	r = build_stack(argv, argc);
	b = NULL;
	if (check_sorted(r))
	{
		free_stack(r);
		return (0);
	}
	sort(&r, &b);
	free_stack(r);
}
