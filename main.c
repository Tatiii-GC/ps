/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 17:27:36 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:53:45 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_node	*stack_a;
	t_node	*stack_b;
	int		size;

	if (ac < 2)
		return (0);
	stack_a = parse_args(ac, av);
	stack_b = NULL;
	size = stack_size(stack_a);
	if (is_sorted(stack_a))
		return (free_stack(&stack_a), 0);
	index_assign(stack_a, size);
	if (size <= 5)
		sort_5(&stack_a, &stack_b);
		
	else
		sort_by_chunks(&stack_a, &stack_b, size);
	free_stack(&stack_a);
	return (0);
}
