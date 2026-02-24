/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 10:35:39 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 13:19:34 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_flags *flags, t_ops_count *ops)
{
	fprintf(stderr, "[bench] disorder: %.2f%%\n", flags->disorder * 100.0);
	fprintf(stderr, "[bench] strategy: %s / %s\n",
		flags->name, flags->complexity);
	fprintf(stderr, "[bench] total_ops: %d\n", ops->total);
	fprintf(stderr, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		ops->sa, ops->sb, ops->ss, ops->pa, ops->pb);
	fprintf(stderr, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		ops->ra, ops->rb, ops->rr, ops->rra, ops->rrb, ops->rrr);
}
