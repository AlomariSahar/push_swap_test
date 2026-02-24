/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:36:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack_node **head)
{
	t_stack_node	*first;
	t_stack_node	*second;

	if (!*head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*head = second;
}

void	sa(t_stack_node **a, t_ops_count *ops)
{
	swap(a);
	if (ops && ops->print)
		write(1, "sa\n", 3);
	if (ops)
	{
		ops->sa++;
		ops->total++;
	}
}

void	sb(t_stack_node **b, t_ops_count *ops)
{
	swap(b);
	if (ops && ops->print)
		write(1, "sb\n", 3);
	if (ops)
	{
		ops->sb++;
		ops->total++;
	}
}

void	ss(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	swap(a);
	swap(b);
	if (ops && ops->print)
		write(1, "ss\n", 3);
	if (ops)
	{
		ops->ss++;
		ops->total++;
	}
}
