/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_by_chunks.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 16:16:11 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 16:51:44 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_min_and_push(t_node **stack_a, t_node **stack_b, int size)
{
	int		i;
	int		min_index;
	int		min_pos;

	i = 0;
	min_index = 1;
	min_pos = 0;
	while (i < size)
	{
		if ((*stack_a)->index == min_index)
			min_pos = i;
		(*stack_a) = (*stack_a)->next;
		i++;
	}
	i = 0;
	while (i < min_pos)
	{
		ra(stack_a);
		i++;
	}
	pb(stack_a, stack_b);
}

void	sort_5(t_node **stack_a, t_node **stack_b)
{
	int	size;

	size = stack_size(*stack_a);
	if (size == 5)
	{
		find_min_and_push(stack_a, stack_b, 5);
		find_min_and_push(stack_a, stack_b, 4);
		sort_3(stack_a);
		pa(stack_a, stack_b);
		pa(stack_a, stack_b);
	}
	else if (size == 4)
	{
		find_min_and_push(stack_a, stack_b, 4);
		sort_3(stack_a);
		pa(stack_a, stack_b);
	}
	else if (size == 3)
		sort_3(stack_a);
}

void	sort_3(t_node **stack_a)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	first = *stack_a;
	second = first->next;
	third = second->next;
	if (first->index > second->index && second->index > third->index)
	{
		sa(stack_a);
		rra(stack_a);
	}
	else if (first->index > third->index && third->index > second->index)
		ra(stack_a);
	else if (second->index > first->index && first->index > third->index)
		rra(stack_a);
	else if (second->index > third->index && third->index > first->index)
	{
		sa(stack_a);
		ra(stack_a);
	}
	else if (third->index > first->index && first->index > second->index)
		sa(stack_a);
}

void	sort_by_chunks(t_node **stack_a, t_node **stack_b, int size)
{
	int	chunk;

	if (size <= 100)
		chunk = 20;
	else
		chunk = 40;
	push_to_b(stack_a, stack_b, chunk, size);
	push_back_to_a(stack_a, stack_b);
}
