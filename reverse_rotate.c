/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 20:52:16 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:09:36 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate_operation(t_node **stack)
{
	t_node	*prev;
	t_node	*cur;

	prev = NULL;
	cur = *stack;
	if (!*stack || !(*stack)->next)
		return ;
	while (cur->next)
	{
		prev = cur;
		cur = cur->next;
	}
	prev->next = NULL;
	cur->next = *stack;
	*stack = cur;
}

void	rra(t_node **stack_a)
{
	rev_rotate_operation(stack_a);
	ft_putstr("rra\n");
}

void	rrb(t_node **stack_b)
{
	rev_rotate_operation(stack_b);
	ft_putstr("rrb\n");
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	rev_rotate_operation(stack_a);
	rev_rotate_operation(stack_b);
	ft_putstr("rrr\n");
}
