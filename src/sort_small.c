/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:50:04 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 15:56:34 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	sort_2(t_stack *a)
{
	if (a->top->index > a->top->next->index)
		sa(a);
}

static void	sort_3(t_stack *a)
{
	int	a1;
	int	a2;
	int	a3;

	a1 = a->top->index;
	a2 = a->top->next->index;
	a3 = a->top->next->next->index;
	if (a1 > a2 && a1 > a3)
		ra(a);
	else if (a2 > a1 && a2 > a3)
		rra(a);
	if (a->top->index > a->top->next->index)
		sa(a);
}

static void	bring_min_top(t_stack *a)
{
	int	pos;

	pos = find_min_pos(a);
	if (pos <= a->size / 2)
		while (pos-- > 0)
			ra(a);
	else
		while (pos++ < a->size)
			rra(a);
}

void	sort_small(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sort_2(a);
	else if (a->size == 3)
		sort_3(a);
	else if (a->size == 4)
	{
		bring_min_top(a);
		pb(a, b);
		sort_3(a);
		pa(a, b);
	}
	else if (a->size == 5)
	{
		bring_min_top(a);
		pb(a, b);
		bring_min_top(a);
		pb(a, b);
		sort_3(a);
		pa(a, b);
		pa(a, b);
	}
}
