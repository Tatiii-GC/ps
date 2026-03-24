/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basic_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 23:12:30 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 17:44:25 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	error_control(void)
{
	ft_putstr("Error\n");
	exit(1);
}

void	index_assign(t_node *stack_a, int size)
{
	t_node	*min;
	t_node	*cur;
	int		idx;

	idx = 0;
	while (++idx <= size)
	{
		min = NULL;
		cur = stack_a;
		while (cur)
		{
			if (cur->index == -1 && (!min || cur->value < min->value))
				min = cur;
			cur = cur->next;
		}
		if (min)
			min->index = idx;
	}
}
