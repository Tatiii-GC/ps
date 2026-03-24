/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 20:51:14 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:13:27 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_operation(t_node **stack)
{
	t_node	*tmp1;
	t_node	*tmp2;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	tmp1 = *stack;
	tmp2 = tmp1->next;
	tmp1->next = tmp2->next;
	tmp2->next = tmp1;
	*stack = tmp2;
}

void	sa(t_node **stack_a)
{
	swap_operation(stack_a);
	ft_putstr("sa\n");
}

void	sb(t_node **stack_b)
{
	swap_operation(stack_b);
	ft_putstr("sb\n");
}

void	ss(t_node **stack_a, t_node **stack_b)
{
	swap_operation(stack_a);
	swap_operation(stack_b);
	ft_putstr("ss\n");
}
