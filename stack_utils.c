/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 13:10:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_node	*new_node(int value)
{
	t_stack_node	*node;

	node = malloc(sizeof(t_stack_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	node->index = -1;
	return (node);
}

void	add_back(t_stack_node **link, t_stack_node *new_node)
{
	t_stack_node	*temp;

	if (!link || !new_node)
		return ;
	if (!*link)
	{
		*link = new_node;
		return ;
	}
	temp = *link;
	while (temp->next)
		temp = temp->next;
	temp->next = new_node;
}

void	add_front(t_stack_node **link, t_stack_node *new_node)
{
	if (!link || !new_node)
		return ;
	new_node->next = *link;
	*link = new_node;
}

int	stack_size(t_stack_node *list)
{
	int	count;

	count = 0;
	while (list)
	{
		count++;
		list = list->next;
	}
	return (count);
}

void	free_stack(t_stack_node **list)
{
	t_stack_node	*tmp;

	if (!list)
		return ;
	while (*list)
	{
		tmp = (*list)->next;
		free(*list);
		*list = tmp;
	}
}
