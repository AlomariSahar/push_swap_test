/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 11:10:30 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:43:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack_node **a, t_ops_count *ops)
{
	if ((*a)->index > ((*a)->next->index))
		sa(a, ops);
}

void	sort_3(t_stack_node **a, t_ops_count *ops)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->index;
	second = (*a)->next->index;
	third = (*a)->next->next->index;
	if (first > second && second < third && first < third)
		sa(a, ops);
	else if (first > second && second > third)
	{
		sa(a, ops);
		rra(a, ops);
	}
	else if (first > second && second < third && first > third)
		ra(a, ops);
	else if (first < second && second > third && first < third)
	{
		sa(a, ops);
		ra(a, ops);
	}
	else if (first < second && second > third && first > third)
		rra(a, ops);
}

void	sort_4(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	int	min_index;

	min_index = find_min_index(*a);
	rotate_a_to_top(a, min_index, ops);
	pb(a, b, ops);
	sort_3(a, ops);
	pa(a, b, ops);
}

void	sort_5(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	int	min_index;

	min_index = find_min_index(*a);
	rotate_a_to_top(a, min_index, ops);
	pb(a, b, ops);
	sort_4(a, b, ops);
	pa(a, b, ops);
}
