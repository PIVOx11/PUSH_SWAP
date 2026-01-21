/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_to_back.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:03:51 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/26 11:08:12 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_to_back(t_stack **a, int value)
{
	t_stack	*new;
	t_stack	*tmp;

	new = new_node(value);
	if (!new)
		return (0);
	tmp = *a;
	if (!*a)
		*a = new;
	else
	{
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = new;
	}
	return (1);
}
