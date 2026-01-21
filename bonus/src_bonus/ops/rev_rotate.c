/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-azim <yel-azim@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 15:58:46 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 16:58:35 by yel-azim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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
}

void	rrb(t_stack **stack)
{
	rev_rotate(stack);
}

void	rrr(t_stack **a, t_stack **b)
{
	rev_rotate(a);
	rev_rotate(b);
}
