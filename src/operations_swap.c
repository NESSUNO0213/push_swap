/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:35:42 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:35:53 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	sa(t_stack *a)
{
	int	tmp_v;
	int	tmp_i;

	if (!a || a->size < 2)
		return ;
	tmp_v = a->top->value;
	tmp_i = a->top->index;
	a->top->value = a->top->next->value;
	a->top->index = a->top->next->index;
	a->top->next->value = tmp_v;
	a->top->next->index = tmp_i;
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	int	tmp_v;
	int	tmp_i;

	if (!b || b->size < 2)
		return ;
	tmp_v = b->top->value;
	tmp_i = b->top->index;
	b->top->value = b->top->next->value;
	b->top->index = b->top->next->index;
	b->top->next->value = tmp_v;
	b->top->next->index = tmp_i;
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
	write(1, "ss\n", 3);
}
