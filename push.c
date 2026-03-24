/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 20:51:35 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:09:18 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_operation(t_node **src, t_node **dest)
{
	t_node	*tmp;

	if (*src == NULL)
		return ;
	tmp = (*src)->next;
	(*src)->next = *dest;
	*dest = *src;
	*src = tmp;
}

void	pa(t_node **stack_a, t_node **stack_b)
{
	push_operation(stack_b, stack_a);
	ft_putstr("pa\n");
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	push_operation(stack_a, stack_b);
	ft_putstr("pb\n");
}
