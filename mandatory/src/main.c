/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:15:00 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/25 18:02:14 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_two(t_stack **a)
{
	if ((*a)->data > (*a)->next->data)
		sa(a);
}

static void	sort_three(t_stack **data)
{
	int	a;
	int	b;
	int	c;

	a = (*data)->data;
	b = (*data)->next->data;
	c = (*data)->next->next->data;
	if (a > b && a > c)
		ra(data);
	else if (b > a && b > c)
		rra(data);
	if ((*data)->data > (*data)->next->data)
		sa(data);
}

static void	sort_five(t_stack **a, t_stack **b)
{
	while ((*a)->index != 0)
	{
		if (get_pos(*a, 0) <= stack_size(*a) / 2)
			ra(a);
		else
			rra(a);
	}
	pb(a, b);
	if (stack_size(*a) > 3)
	{
		while ((*a)->index != 1)
		{
			if (get_pos(*a, 1) <= stack_size(*a) / 2)
				ra(a);
			else
				rra(a);
		}
		pb(a, b);
	}
	sort_three(a);
	while (stack_size(*b) != 0)
		pa(a, b);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	if (!parse_arg(av, &a))
		ft_error();
	assigne_index(a);
	if (is_sorted(a))
		return (free_stack(a), 0);
	if (stack_size(a) == 2)
		sort_two(&a);
	else if (stack_size(a) == 3)
		sort_three(&a);
	else if (stack_size(a) <= 5)
		sort_five(&a, &b);
	else
		chunk_sort(&a, &b);
	free_stack(a);
}
