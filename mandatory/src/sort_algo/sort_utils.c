/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:04:01 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 17:15:46 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_index(t_stack *b)
{
	int	max;

	max = b->index;
	while (b)
	{
		if (b->index > max)
			max = b->index;
		b = b->next;
	}
	return (max);
}

int	get_pos(t_stack *b, int index)
{
	int	pos;

	pos = 0;
	while (b)
	{
		if (b->index == index)
			return (pos);
		b = b->next;
		pos++;
	}
	return (-1);
}
