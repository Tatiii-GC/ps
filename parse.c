/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 16:47:36 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 18:16:28 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atol_ps(const char *stack)
{
	long	sign;
	long	n;
	int		i;

	sign = 1;
	n = 0;
	i = 0;
	if (stack[i] == '+' || stack[i] == '-')
		if (stack[i++] == '-')
			sign = -1;
	while (stack[i])
	{
		if (stack[i] < '0' || stack[i] > '9')
			error_control();
		n = n * 10 + (stack[i] - '0');
		if ((n * sign) > 2147483647 || (n * sign) < -2147483648)
			error_control();
		i++;
	}
	return (n * sign);
}

static void	check_duplicates(t_node *stack_a, int value)
{
	while (stack_a)
	{
		if (stack_a->value == value)
			error_control();
		stack_a = stack_a->next;
	}
}

static void	ft_free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

t_node	*parse_args(int ac, char **av)
{
	t_node	*stack_a;
	int		i;
	char	**split;
	int		j;
	long	n;

	i = 1;
	stack_a = NULL;
	while (i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split)
			error_control();
		j = 0;
		while (split[j])
		{
			n = ft_atol_ps(split[j]);
			check_duplicates(stack_a, (int)n);
			append_node(&stack_a, new_node((int)n));
			j++;
		}
		ft_free_split(split);
		i++;
	}
	return (stack_a);
}
