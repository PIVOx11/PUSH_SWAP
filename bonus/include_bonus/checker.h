/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:39:49 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/26 06:59:10 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# include "../get_next_line/get_next_line.h"

typedef struct stack
{
	int				data;
	int				index;
	struct stack	*next;
}	t_stack;

int		parse_arg(char **av, t_stack **a);
int		add_to_back(t_stack **a, int value);
t_stack	*new_node(int value);
void	free_stack(t_stack *list);
int		stack_size(t_stack *list);
void	assigne_index(t_stack *list);
int		is_sorted(t_stack *a);
int		execute_op(t_stack **a, t_stack **b, char *data);
long	ft_atoi(char *nptr);
void	ft_error(void);
int		ft_strcmp(const char *s1, const char *s2);
size_t	ft_strlen(const char *s);
char	**ft_split(char const *s, char c);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	rra(t_stack **stack);
void	rrb(t_stack **stack);
void	rrr(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	sa(t_stack **stack);
void	sb(t_stack **stack);
void	ss(t_stack **a, t_stack **b);

#endif