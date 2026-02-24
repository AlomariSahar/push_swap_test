/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:38:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack_node **head)
{
	t_stack_node	*current;
	t_stack_node	*temp;

	if (!(*head) || !(*head)->next)
		return ;
	temp = *head;
	while (temp->next->next)
		temp = temp->next;
	current = temp->next;
	current->next = *head;
	*head = current;
	temp->next = NULL;
}

void	rra(t_stack_node **a, t_ops_count *ops)
{
	reverse_rotate(a);
	if (ops && ops->print)
		write(1, "rra\n", 4);
	if (ops)
	{
		ops->rra++;
		ops->total++;
	}
}

void	rrb(t_stack_node **b, t_ops_count *ops)
{
	reverse_rotate(b);
	if (ops && ops->print)
		write(1, "rrb\n", 4);
	if (ops)
	{
		ops->rrb++;
		ops->total++;
	}
}

void	rrr(t_stack_node **a, t_stack_node **b, t_ops_count *ops)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (ops && ops->print)
		write(1, "rrr\n", 4);
	if (ops)
	{
		ops->rrr++;
		ops->total++;
	}
}
