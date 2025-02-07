/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parssing_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 16:12:40 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:29:48 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_integer(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!is_digit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static void	validate_number(char **args, int j)
{
	long	num;

	if (args[j][0] == '\0' || !is_integer(args[j]))
	{
		free_split(args);
		display_error();
	}
	num = ft_atoi(args[j]);
	if (num < INT_MIN || num > INT_MAX)
	{
		free_split(args);
		display_error();
	}
}

static void	check_argument_validity(char *arg)
{
	char	**args;
	int		j;

	if (!arg || arg[0] == '\0' || mltpt_sp(arg) || arg[0] == ' '
		|| arg[ft_strlen(arg) - 1] == ' ')
		display_error();
	args = ft_split(arg, ' ');
	if (!args || !args[0])
		display_error();
	j = 0;
	while (args[j])
	{
		validate_number(args, j);
		j++;
	}
	free_split(args);
}

void	parse_arguments(int argc, char **argv)
{
	int	i;

	if (argc < 2 || !argv)
		display_error();
	i = 1;
	if (check_duplicates(argv))
		display_error();
	while (i < argc)
	{
		check_argument_validity(argv[i]);
		i++;
	}
}
