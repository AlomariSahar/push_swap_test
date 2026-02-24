/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 12:25:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_strategy_flags(t_flags *flag, char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
	{
		flag->strategy = FLAG_SIMPLE;
		flag->name = "Simple Sort";
		flag->complexity = "O(n^2)";
	}
	else if (!ft_strcmp(arg, "--medium"))
	{
		flag->strategy = FLAG_MEDIUM;
		flag->name = "Medium Sort";
		flag->complexity = "O(n√n)";
	}
	else if (!ft_strcmp(arg, "--complex"))
	{
		flag->strategy = FLAG_COMPLEX;
		flag->name = "Complex Sort";
		flag->complexity = "O(n log n)";
	}
	else if (!ft_strcmp(arg, "--bench"))
		flag->bench = true;
}

t_flags	parse_flag(int argc, char **argv)
{
	int		i;
	t_flags	flag;

	flag.strategy = FLAG_ADAPTIVE;
	flag.bench = false;
	flag.name = "Adaptive Sort";
	flag.complexity = "-";
	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		set_strategy_flags(&flag, argv[i]);
		i++;
	}
	flag.first_number_index = i;
	return (flag);
}
