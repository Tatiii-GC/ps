/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 18:30:50 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/03/24 17:56:57 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

void	sa(t_node **stack_a);
void	sb(t_node **stack_b);
void	ss(t_node **stack_a, t_node **stack_b);
void	pa(t_node **stack_a, t_node **stack_b);
void	pb(t_node **stack_a, t_node **stack_b);
void	ra(t_node **stack_a);
void	rb(t_node **stack_b);
void	rr(t_node **stack_a, t_node **stack_b);
void	rra(t_node **stack_a);
void	rrb(t_node **stack_b);
void	rrr(t_node **stack_a, t_node **stack_b);
t_node	*parse_args(int ac, char **av);
void	push_back_to_a(t_node **stack_a, t_node **stack_b);
void	push_to_b(t_node **stack_a, t_node **stack_b, int chunk, int size);
void	sort_5(t_node **stack_a, t_node **stack_b);
void	sort_3(t_node **stack_a);
void	sort_by_chunks(t_node **stack_a, t_node **stack_b, int size);
t_node	*new_node(int n);
void	append_node(t_node **stack, t_node *new);
int		stack_size(t_node *stack_a);
int		is_sorted(t_node *stack_a);
void	free_stack(t_node **stack);
void	ft_putstr(char *str);
void	error_control(void);
void	index_assign(t_node *stack_a, int size);
void	free_split(char **arr);
char	**ft_split(const char *str, char c);

#endif