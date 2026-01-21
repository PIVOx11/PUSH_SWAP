/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:04:15 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/24 17:27:02 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *list)
{
	t_stack	*tmp;

	if (!list)
		return ;
	while (list)
	{
		tmp = list->next;
		free(list);
		list = tmp;
	}
}

int	stack_size(t_stack *list)
{
	int	size;

	size = 0;
	while (list)
	{
		size++;
		list = list->next;
	}
	return (size);
}

void	assigne_index(t_stack *list)
{
	t_stack	*tmp;
	t_stack	*head;
	int		index;

	head = list;
	while (head)
	{
		tmp = list;
		index = 0;
		while (tmp)
		{
			if (tmp->data < head->data)
				index++;
			tmp = tmp->next;
		}
		head->index = index;
		head = head->next;
	}
}

int	is_sorted(t_stack *a)
{
	int	size;

	size = stack_size(a);
	while (--size)
	{
		if (a->data > a->next->data)
			return (0);
		a = a->next;
	}
	return (1);
}
