/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:36:52 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:37:02 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	ra(t_stack *a)
{
	t_node	*t;

	if (!a || a->size < 2)
		return ;
	t = stack_pop_top(a);
	stack_push_bottom(a, t);
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	t_node	*t;

	if (!b || b->size < 2)
		return ;
	t = stack_pop_top(b);
	stack_push_bottom(b, t);
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
	write(1, "rr\n", 3);
}
