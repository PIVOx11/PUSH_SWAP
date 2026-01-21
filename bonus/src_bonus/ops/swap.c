/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-azim <yel-azim@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:33:04 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 17:00:03 by yel-azim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	swap(t_stack **list)
{
	t_stack	*tmp;

	if (!list || !*list || (*list)->next == NULL)
		return ;
	tmp = (*list);
	(*list) = (*list)->next;
	tmp->next = (*list)->next;
	(*list)->next = tmp;
}

void	sa(t_stack **stack)
{
	swap(stack);
}

void	sb(t_stack **stack)
{
	swap(stack);
}

void	ss(t_stack **a, t_stack **b)
{
	swap(a);
	swap(b);
}
