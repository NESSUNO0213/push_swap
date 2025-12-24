/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:48:38 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:41:11 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

/* ======================= STRUCTS ======================= */

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

/* ===================== STACK BASICS ==================== */

/* stack_init.c */
t_stack	*stack_init(void);
void	stack_clear(t_stack *s);
t_node	*node_new(int value);

/* stack_push.c */
void	stack_push_top(t_stack *s, t_node *new_node);
void	stack_push_bottom(t_stack *s, t_node *new_node);
t_node	*stack_pop_top(t_stack *s);

/* stack_utils.c */
int		is_sorted(t_stack *a);

/* ======================= PARSING ======================= */

/* parse.c */
int		parse_args(int argc, char **argv, t_stack *a);

/* parse_utils.c */
long	ft_atol(const char *str);
int		is_number(const char *s);
int		count_words(char *s);
int		skip_spaces(char *s, int i);
char	*split_word(char *s, int start);
char	**mini_split(char *s);

/* ===================== INDEXING ======================== */

/* indexing.c */
void	apply_indexing(t_stack *a);

/* ===================== OPERATIONS ====================== */

/* operations_swap.c */
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

/* operations_push.c */
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);

/* operations_rotate.c */
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);

/* operations_rev_rotate.c */
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* ====================== SORTING ======================== */

/* sort_small.c */
void	sort_small(t_stack *a, t_stack *b);

/* sort_utils.c */
int		find_min_pos(t_stack *a);
void	rotate_to_top(t_stack *a, int pos);

/* sort_big.c */
void	sort_big(t_stack *a, t_stack *b);

#endif
