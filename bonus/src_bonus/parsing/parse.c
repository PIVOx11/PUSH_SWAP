/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 11:11:01 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/26 06:58:33 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	is_valid_number(char *data)
{
	int	i;

	i = 0;
	if (data[i] == '-' || data [i] == '+')
		i++;
	if (!(data[i] >= '0' && data [i] <= '9'))
		return (0);
	while (data[i])
	{
		if (data[i] >= '0' && data [i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}

static int	is_duplcate(t_stack *a, int value)
{
	while (a)
	{
		if (a->data == value)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	free_arg(char **arg)
{
	int	i;

	i = 0;
	if (!arg || !*arg)
		return ;
	while (arg[i])
	{
		free(arg[i]);
		i++;
	}
	free(arg);
}

static int	is_overflow(long value)
{
	if (value < INT_MIN || value > INT_MAX)
		return (1);
	return (0);
}

int	parse_arg(char **av, t_stack **a)
{
	int		i;
	int		j;
	long	value;
	char	**arg;

	i = 0;
	while (av[++i])
	{
		arg = ft_split(av[i], ' ');
		if (!arg || !*arg)
			return (free_stack(*a), 0);
		j = 0;
		while (arg[j])
		{
			if (!is_valid_number(arg[j]))
				return (free_stack(*a), free_arg(arg), 0);
			value = ft_atoi(arg[j++]);
			if (is_duplcate(*a, value) || is_overflow(value))
				return (free_stack(*a), free_arg(arg), 0);
			if (!add_to_back(a, value))
				return (free_stack(*a), free_arg(arg), 0);
		}
		free_arg(arg);
	}
	return (1);
}
