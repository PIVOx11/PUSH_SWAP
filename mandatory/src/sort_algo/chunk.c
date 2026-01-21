/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:03:56 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 17:15:09 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back(t_stack **a, t_stack **b)
{
	int	max;
	int	pos;
	int	size;

	while (*b)
	{
		size = stack_size(*b);
		max = get_max_index(*b);
		pos = get_pos(*b, max);
		if (pos <= size / 2)
		{
			while ((*b)->index != max)
				rb(b);
		}
		else
		{
			while ((*b)->index != max)
				rrb(b);
		}
		pa(a, b);
	}
}

static int	chunk_size(int size)
{
	if (size <= 100)
		return (15);
	else
		return (35);
}

void	chunk_sort(t_stack **a, t_stack **b)
{
	int	chunk;
	int	i;

	chunk = chunk_size(stack_size(*a));
	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index <= i + chunk)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
	push_back(a, b);
}
