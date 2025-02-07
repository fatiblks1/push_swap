/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parssing_outils_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 20:48:44 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:48:48 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static int	check_duplicate_in_argv(char **argv, int i, int j, long num)
{
	char	**inner_split;
	int		k;
	int		l;

	k = 1;
	while (argv[k])
	{
		inner_split = ft_split(argv[k], ' ');
		if (!inner_split)
			return (1);
		l = 0;
		while (inner_split[l])
		{
			if (ft_atoi(inner_split[l]) == num && (i != k || j != l))
			{
				free_split(inner_split);
				return (1);
			}
			l++;
		}
		free_split(inner_split);
		k++;
	}
	return (0);
}

int	ft_strlen(const char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

static int	check_split_duplicates(char **split_args, char **argv, int i)
{
	long	num;
	int		j;

	j = 0;
	while (split_args[j])
	{
		num = ft_atoi(split_args[j]);
		if (check_duplicate_in_argv(argv, i, j, num))
		{
			free_split(split_args);
			return (1);
		}
		j++;
	}
	return (0);
}

int	mltpt_sp(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == ' ' && str[i + 1] == ' ')
			return (1);
		i++;
	}
	return (0);
}

int	check_duplicates(char **argv)
{
	char	**split_args;
	int		i;

	i = 1;
	while (argv[i])
	{
		split_args = ft_split(argv[i], ' ');
		if (!split_args)
			return (1);
		if (check_split_duplicates(split_args, argv, i))
			return (1);
		free_split(split_args);
		i++;
	}
	return (0);
}
