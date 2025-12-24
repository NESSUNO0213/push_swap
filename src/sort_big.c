/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:49:59 by hgao              #+#    #+#             */
/*   Updated: 2025/12/10 08:48:15 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

//   find max index in stack B

static int	find_max_index(t_stack *b)
{
	t_node	*cur;
	int		max;

	cur = b->top;
	max = cur->index;
	while (cur)
	{
		if (cur->index > max)
			max = cur->index;
		cur = cur->next;
	}
	return (max);
}

//   find position of max in stack

static int	position_of(t_stack *b, int target)
{
	t_node	*cur;
	int		pos;

	cur = b->top;
	pos = 0;
	while (cur)
	{
		if (cur->index == target)
			return (pos);
		cur = cur->next;
		pos++;
	}
	return (-1);
}

//  push values chunk by chunk

static void	push_chunks(t_stack *a, t_stack *b, int chunk)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size)
	{
		if (a->top->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if (a->top->index <= i + chunk)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
}

//  bring max in B back to A

static void	push_back(t_stack *a, t_stack *b)
{
	int	max;
	int	pos;

	while (b->size > 0)
	{
		max = find_max_index(b);
		pos = position_of(b, max);
		if (pos <= b->size / 2)
		{
			while (pos-- > 0)
				rb(b);
		}
		else
		{
			while (pos++ < b->size)
				rrb(b);
		}
		pa(a, b);
	}
}

//  MAIN SORT

void	sort_big(t_stack *a, t_stack *b)
{
	int	chunk;

	if (a->size <= 100)
		chunk = 15;
	else
		chunk = 28;
	push_chunks(a, b, chunk);
	push_back(a, b);
}
