/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 12:30:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_matrix(char **argv)
{
	int	i;

	i = -1;
	if (!argv)
		return ;
	while (argv[++i])
		free(argv[i]);
	free(argv);
}

void	error_exit(t_stack_node **a, char **argv, bool flag_split)
{
	free_stack(a);
	if (flag_split)
		free_matrix(argv);
	write(2, "Error\n", 6);
	exit(1);
}

static int	check_syntax(char *str_n)
{
	int	i;

	i = 0;
	if (!str_n || !str_n[0])
		return (1);
	if (str_n[0] == '+' || str_n[0] == '-')
	{
		if (!str_n[1])
			return (1);
		i++;
	}
	while (str_n[i])
	{
		if (str_n[i] < '0' || str_n[i] > '9')
			return (1);
		i++;
	}
	return (0);
}

static int	check_duplicate(t_stack_node *a, int n)
{
	if (!a)
		return (0);
	while (a)
	{
		if (a->value == n)
			return (1);
		a = a->next;
	}
	return (0);
}

void	init_stack_a(t_stack_node **a, char **argv, bool flag_split)
{
	int		i;
	int		num;

	i = 0;
	while (argv[i])
	{
		if (check_syntax(argv[i]))
			error_exit(a, argv, flag_split);
		if (!ft_atoi_safe(argv[i], &num))
			error_exit(a, argv, flag_split);
		if (check_duplicate(*a, num))
			error_exit(a, argv, flag_split);
		add_back(a, new_node(num));
		i++;
	}
	if (flag_split)
		free_matrix(argv);
}
