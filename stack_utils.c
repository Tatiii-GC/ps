/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 17:26:19 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:11:23 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int n)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		error_control();
	node->value = n;
	node->index = -1;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, t_node *new)
{
	t_node	*temp;

	if (!*stack)
		return (*stack = new, (void)0);
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

int	stack_size(t_node *stack_a)
{
	int	i;

	i = 0;
	while (stack_a && ++i)
		stack_a = stack_a->next;
	return (i);
}

int	is_sorted(t_node *stack_a)
{
	while (stack_a && stack_a->next)
	{
		if (stack_a->value > stack_a->next->value)
			return (0);
		stack_a = stack_a->next;
	}
	return (1);
}

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}
