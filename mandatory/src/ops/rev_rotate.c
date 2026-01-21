/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:48:09 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/26 11:16:50 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate(t_stack **list)
{
	t_stack	*first;
	t_stack	*last;

	if (!list || !*list || !(*list)->next)
		return ;
	last = (*list);
	while (last->next->next)
		last = last->next;
	first = last->next;
	last->next = NULL;
	first->next = (*list);
	(*list) = first;
}

void	rra(t_stack **stack)
{
	rev_rotate(stack);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **stack)
{
	rev_rotate(stack);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	rev_rotate(a);
	rev_rotate(b);
	write(1, "rrr\n", 4);
}
