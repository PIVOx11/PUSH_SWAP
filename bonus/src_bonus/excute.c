/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   excute.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-azim <yel-azim@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 15:59:45 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 17:16:36 by yel-azim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	format_data(char *data)
{
	int	len;

	len = ft_strlen(data);
	if (data[len - 1] == '\n')
		data[len - 1] = '\0';
}

static int	apply_instruction(char *data, t_stack **a, t_stack **b)
{
	if (ft_strcmp(data, "sa") == 0)
		sa(a);
	else if (ft_strcmp(data, "sb") == 0)
		sb(b);
	else if (ft_strcmp(data, "ss") == 0)
		ss(a, b);
	else if (ft_strcmp(data, "pa") == 0)
		pa(a, b);
	else if (ft_strcmp(data, "pb") == 0)
		pb(a, b);
	else if (ft_strcmp(data, "ra") == 0)
		ra(a);
	else if (ft_strcmp(data, "rb") == 0)
		rb(b);
	else if (ft_strcmp(data, "rr") == 0)
		rr(a, b);
	else if (ft_strcmp(data, "rra") == 0)
		rra(a);
	else if (ft_strcmp(data, "rrb") == 0)
		rrb(b);
	else if (ft_strcmp(data, "rrr") == 0)
		rrr(a, b);
	else
		return (0);
	return (1);
}

int	execute_op(t_stack **a, t_stack **b, char *data)
{
	format_data(data);
	if (!apply_instruction(data, a, b))
	{
		free_stack(*a);
		free_stack(*b);
		return (0);
	}
	return (1);
}
