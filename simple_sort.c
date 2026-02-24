/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:42:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack_node **a, t_ops_count *ops)
{
	if (!*a || !(*a)->next)
		return ;
	if ((*a)->value > (*a)->next->value)
		sa(a, ops);
}

t_stack_node	*find_highest(t_stack_node *stack)
{
	t_stack_node	*highest_node;

	if (!stack)
		return (NULL);
	highest_node = stack;
	while (stack)
	{
		if (stack->value > highest_node->value)
			highest_node = stack;
		stack = stack->next;
	}
	return (highest_node);
}

void	sort_three(t_stack_node **a, t_ops_count *ops)
{
	t_stack_node	*highest_node;

	if (!*a)
		return ;
	highest_node = find_highest(*a);
	if (highest_node == *a)
		ra(a, ops);
	else if (highest_node == (*a)->next)
		rra(a, ops);
	sort_two(a, ops);
}

void	sort_four(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	t_stack_node	*min_node;

	if (!*a)
		return ;
	min_node = find_min(*a);
	prep_for_push(a, min_node, 'a', ops);
	pb(a, b, ops);
	sort_three(a, ops);
	pa(a, b, ops);
}

void	sort_five(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	t_stack_node	*min_node;

	if (!*a)
		return ;
	min_node = find_min(*a);
	prep_for_push(a, min_node, 'a', ops);
	pb(a, b, ops);
	sort_four(a, b, ops);
	pa(a, b, ops);
}
