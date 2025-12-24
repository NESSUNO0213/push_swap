/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:36:27 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:36:35 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	pa(t_stack *a, t_stack *b)
{
	t_node	*t;

	if (!b || b->size == 0)
		return ;
	t = stack_pop_top(b);
	stack_push_top(a, t);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*t;

	if (!a || a->size == 0)
		return ;
	t = stack_pop_top(a);
	stack_push_top(b, t);
	write(1, "pb\n", 3);
}
