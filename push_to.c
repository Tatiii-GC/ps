/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 16:55:23 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 16:57:13 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max(t_node *stack_b)
{
	int	max;

	max = 0;
	while (stack_b)
	{
		if (stack_b->index > max)
			max = stack_b->index;
		stack_b = stack_b->next;
	}
	return (max);
}

static int	pos_of(t_node *stack_b, int max)
{
	int	pos;

	pos = 0;
	while (stack_b)
	{
		if (stack_b->index == max)
			return (pos);
		pos++;
		stack_b = stack_b->next;
	}
	return (pos);
}

void	push_back_to_a(t_node **stack_a, t_node **stack_b)
{
	int	max;
	int	pos;
	int	size;

	while (*stack_b)
	{
		max = find_max(*stack_b);
		pos = pos_of(*stack_b, max);
		size = stack_size(*stack_b);
		if (pos <= size / 2)
			while ((*stack_b)->index != max)
				rb(stack_b);
		else
			while ((*stack_b)->index != max)
				rrb(stack_b);
		pa(stack_a, stack_b);
	}
}

void	push_to_b(t_node **stack_a, t_node **stack_b, int chunk, int size)
{
	int	limit;
	int	pushed;

	limit = chunk;
	pushed = 0;
	while (pushed < size)
	{
		if ((*stack_a)->index <= limit)
		{
			pb(stack_a, stack_b);
			pushed++;
			if ((*stack_b)->index > limit - (chunk / 2))
				rb(stack_b);
		}
		else
			ra(stack_a);
		if (pushed == limit)
			limit += chunk;
	}
}
