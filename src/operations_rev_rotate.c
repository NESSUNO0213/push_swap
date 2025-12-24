/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rev_rotate.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:37:31 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:37:44 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	rra(t_stack *a)
{
	t_node	*cur;

	if (!a || a->size < 2)
		return ;
	cur = a->top;
	while (cur->next)
		cur = cur->next;
	if (cur->prev)
		cur->prev->next = NULL;
	cur->prev = NULL;
	cur->next = a->top;
	a->top->prev = cur;
	a->top = cur;
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	t_node	*cur;

	if (!b || b->size < 2)
		return ;
	cur = b->top;
	while (cur->next)
		cur = cur->next;
	if (cur->prev)
		cur->prev->next = NULL;
	cur->prev = NULL;
	cur->next = b->top;
	b->top->prev = cur;
	b->top = cur;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	rra(a);
	rrb(b);
	write(1, "rrr\n", 4);
}
