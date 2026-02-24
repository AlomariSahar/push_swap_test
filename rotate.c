/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:37:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack_node **link)
{
	t_stack_node	*first;
	t_stack_node	*update;

	if (!link || !*link || !(*link)->next)
		return ;
	first = *link;
	*link = first->next;
	first->next = NULL;
	update = *link;
	while (update->next)
		update = update->next;
	update->next = first;
}

void	ra(t_stack_node **a, t_ops_count *ops)
{
	rotate(a);
	if (ops && ops->print)
		write(1, "ra\n", 3);
	if (ops)
	{
		ops->ra++;
		ops->total++;
	}
}

void	rb(t_stack_node **b, t_ops_count *ops)
{
	rotate(b);
	if (ops && ops->print)
		write(1, "rb\n", 3);
	if (ops)
	{
		ops->rb++;
		ops->total++;
	}
}

void	rr(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	rotate(a);
	rotate(b);
	if (ops && ops->print)
		write(1, "rr\n", 3);
	if (ops)
	{
		ops->rr++;
		ops->total++;
	}
}
