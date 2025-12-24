/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 13:55:01 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 13:55:07 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	stack_push_top(t_stack *s, t_node *new_node)
{
	if (!s || !new_node)
		return ;
	if (!s->top)
	{
		s->top = new_node;
		new_node->next = NULL;
		new_node->prev = NULL;
	}
	else
	{
		new_node->next = s->top;
		new_node->prev = NULL;
		s->top->prev = new_node;
		s->top = new_node;
	}
	s->size++;
}

void	stack_push_bottom(t_stack *s, t_node *new_node)
{
	t_node	*cur;

	if (!s || !new_node)
		return ;
	if (!s->top)
	{
		s->top = new_node;
		new_node->next = NULL;
		new_node->prev = NULL;
	}
	else
	{
		cur = s->top;
		while (cur->next)
			cur = cur->next;
		cur->next = new_node;
		new_node->prev = cur;
		new_node->next = NULL;
	}
	s->size++;
}

t_node	*stack_pop_top(t_stack *s)
{
	t_node	*tmp;

	if (!s || s->size == 0)
		return (NULL);
	tmp = s->top;
	s->top = tmp->next;
	if (s->top)
		s->top->prev = NULL;
	tmp->next = NULL;
	tmp->prev = NULL;
	s->size--;
	return (tmp);
}
