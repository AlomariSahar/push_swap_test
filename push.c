/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:35:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack_node **src, t_stack_node **dst)
{
	t_stack_node	*push_node;

	if (!*src)
		return ;
	push_node = *src;
	*src = (*src)->next;
	if (!*dst)
		push_node->next = NULL;
	else
		push_node->next = *dst;
	*dst = push_node;
}

void	pa(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	push(b, a);
	if (ops && ops->print)
		write(1, "pa\n", 3);
	if (ops)
	{
		ops->pa++;
		ops->total++;
	}
}

void	pb(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	push(a, b);
	if (ops && ops->print)
		write(1, "pb\n", 3);
	if (ops)
	{
		ops->pb++;
		ops->total++;
	}
}
