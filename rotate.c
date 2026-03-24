/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 20:52:19 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:10:46 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_operation(t_node **stack)
{
	t_node	*first;
	t_node	*tmp;

	if (*stack == NULL)
		return ;
	first = *stack;
	*stack = first->next;
	tmp = *stack;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = first;
	first->next = NULL;
}

void	ra(t_node **stack_a)
{
	rotate_operation(stack_a);
	ft_putstr("ra\n");
}

void	rb(t_node **stack_b)
{
	rotate_operation(stack_b);
	ft_putstr("rb\n");
}

void	rr(t_node **stack_a, t_node **stack_b)
{
	rotate_operation(stack_a);
	rotate_operation(stack_b);
	ft_putstr("rr\n");
}
