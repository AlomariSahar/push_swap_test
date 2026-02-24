/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:30:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <stdbool.h>
# include <unistd.h>
# include <stdio.h>

/*
** --- Strategy & Flags ---
*/

typedef enum e_strategy
{
	FLAG_NONE,
	FLAG_SIMPLE,
	FLAG_MEDIUM,
	FLAG_COMPLEX,
	FLAG_ADAPTIVE
}	t_strategy;

typedef struct s_flags
{
	t_strategy	strategy;
	bool		bench;
	int			first_number_index;
	const char	*name;
	const char	*complexity;
	double		disorder;
}	t_flags;

typedef struct s_stack_node
{
	int					value;
	int					index;
	struct s_stack_node	*next;
	struct s_stack_node	*target_node;
	int					pos;
	int					push_cost;
	bool				cheapest;
}	t_stack_node;

typedef struct s_ops_count
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	bool	print;
	int		total;
}	t_ops_count;

/*
** --- Stack Utilities (stack_utils.c) ---
*/
t_stack_node	*new_node(int value);
void			add_back(t_stack_node **link, t_stack_node *new_node);
void			add_front(t_stack_node **link, t_stack_node *new_node);
int				stack_size(t_stack_node *list);
void			free_stack(t_stack_node **list);

/*
** --- Sort Utilities (sort_utils.c) ---
*/
t_stack_node	*find_min(t_stack_node *stack);
t_stack_node	*find_max(t_stack_node *stack);
void			current_index(t_stack_node *stack);
t_stack_node	*get_cheapest(t_stack_node *stack);

/*
** --- Operations ---
*/
void			pa(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			pb(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			sa(t_stack_node **a, t_ops_count *ops);
void			sb(t_stack_node **b, t_ops_count *ops);
void			ss(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			ra(t_stack_node **a, t_ops_count *ops);
void			rb(t_stack_node **b, t_ops_count *ops);
void			rr(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			rra(t_stack_node **a, t_ops_count *ops);
void			rrb(t_stack_node **b, t_ops_count *ops);
void			rrr(t_stack_node **a, t_stack_node **b, t_ops_count *ops);

/*
** --- Parsing & Tools ---
*/
char			**ft_split(char *str);
int				ft_atoi_safe(char *str, int *num);
void			init_stack_a(t_stack_node **a, char **argv, bool flag_split);
void			error_exit(t_stack_node **a, char **argv, bool flag_split);
int				ft_strcmp(const char *s1, const char *s2);
t_flags			parse_flag(int argc, char **argv);

/*
** --- Logic & Stats ---
*/
double			compute_disorder(t_stack_node *a);
bool			is_sorted(t_stack_node *a);
void			assign_index(t_stack_node *a);

/*
** --- Sorting Algorithms ---
*/

// Small Sorts
void			sort_2(t_stack_node **a, t_ops_count *ops);
void			sort_3(t_stack_node **a, t_ops_count *ops);
void			sort_4(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			sort_5(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			sort_two(t_stack_node **a, t_ops_count *ops);
void			sort_three(t_stack_node **a, t_ops_count *ops);
void			sort_four(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			sort_five(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			simple_min_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);
void			rotate_a_to_top(t_stack_node **a, int min_index,
					t_ops_count *ops);
int				find_position(t_stack_node *a, int min_index);
int				find_min_index(t_stack_node *a);
t_stack_node	*find_highest(t_stack_node *stack);

// Medium Sort
void			medium_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);
bool			has_chunk_element(t_stack_node *a, int start, int end);
void			chunk_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);
int				find_max_position(t_stack_node *b);
void			move_b_to_a(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);

// Complex/Other Sorts
void			radix_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);
void			insertion_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);

// Turk Sort
void			turk_sort(t_stack_node **a, t_stack_node **b, t_ops_count *ops);
void			min_to_top(t_stack_node **a, t_ops_count *ops);
void			set_target_a(t_stack_node *a, t_stack_node *b);
void			cost_analysis_a(t_stack_node *a, t_stack_node *b);
void			set_cheapest(t_stack_node *a);
void			init_nodes_a(t_stack_node *a, t_stack_node *b);
void			set_target_b(t_stack_node *a, t_stack_node *b);
void			init_nodes_b(t_stack_node *a, t_stack_node *b);
void			rotate_both(t_stack_node **a, t_stack_node **b,
					t_stack_node *cheapest_node, t_ops_count *ops);
void			rev_rotate_both(t_stack_node **a, t_stack_node **b,
					t_stack_node *cheapest_node, t_ops_count *ops);
void			prep_for_push(t_stack_node **stack, t_stack_node *top_node,
					char stack_name, t_ops_count *ops);
void			move_a_to_b_turk(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);
void			move_b_to_a_turk(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops);

// Adaptive
void			adaptive_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops, t_flags *flag);

/*
** --- Benchmarking (print_bench.c) ---
*/
void			print_bench(t_flags *flags, t_ops_count *ops);

#endif
