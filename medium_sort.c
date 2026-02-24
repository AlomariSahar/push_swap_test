/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:26:17 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:45:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	medium_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	chunk_sort(a, b, ops);
	move_b_to_a(a, b, ops);
}
