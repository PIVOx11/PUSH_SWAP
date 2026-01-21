/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blidriss <blidriss@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 15:59:49 by blidriss          #+#    #+#             */
/*   Updated: 2025/12/25 18:04:39 by blidriss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	char	*arg;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	if (!parse_arg(av, &a))
		ft_error();
	while (1)
	{
		arg = get_next_line(0);
		if (!arg)
			break ;
		if (!execute_op(&a, &b, arg))
			return (free(arg),get_next_line(-1),ft_error(),0);
		free(arg);
	}
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(a);
	free_stack(b);
	free(arg);
}
