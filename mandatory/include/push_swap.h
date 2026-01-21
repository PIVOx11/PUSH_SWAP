/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:00:43 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/26 11:25:20 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

typedef struct stack
{
	int				data;
	int				index;
	struct stack	*next;
}	t_stack;

void	ft_error(void);
int		parse_arg(char **av, t_stack **a);
size_t	ft_strlen(const char *s);
long	ft_atoi(char *nptr);
char	**ft_split(char const *s, char c);
t_stack	*new_node(int value);
int		add_to_back(t_stack **a, int value);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	sa(t_stack **stack);
void	sb(t_stack **stack);
void	ss(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **stack);
void	rrb(t_stack **stack);
void	rrr(t_stack **a, t_stack **b);
void	assigne_index(t_stack *list);
void	chunk_sort(t_stack **a, t_stack **b);
int		get_pos(t_stack *b, int index);
int		get_max_index(t_stack *b);
int		is_sorted(t_stack *a);
void	free_stack(t_stack *list);
int		stack_size(t_stack *list);

#endif