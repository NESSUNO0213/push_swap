/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:48:56 by hgao              #+#    #+#             */
/*   Updated: 2025/12/10 08:28:00 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

// Count stack elements 

static int	stack_size(t_stack *a)
{
	t_node	*cur;
	int		count;

	cur = a->top;
	count = 0;
	while (cur)
	{
		count++;
		cur = cur->next;
	}
	return (count);
}

//Simple sort array
// (Bubble for safety)

static void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

// Fill array with values from stack

static void	fill_array(t_stack *a, int *arr)
{
	t_node	*cur;
	int		i;

	cur = a->top;
	i = 0;
	while (cur)
	{
		arr[i++] = cur->value;
		cur = cur->next;
	}
}

// Assign index to nodes based on sorted array

static void	assign_index(t_stack *a, int *arr, int size)
{
	t_node	*cur;
	int		i;

	cur = a->top;
	while (cur)
	{
		i = 0;
		while (i < size)
		{
			if (cur->value == arr[i])
			{
				cur->index = i;
				break ;
			}
			i++;
		}
		cur = cur->next;
	}
}

// MAIN FUNCTION to apply indexing

void	apply_indexing(t_stack *a)
{
	int		size;
	int		*arr;

	size = stack_size(a);
	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
		return ;
	fill_array(a, arr);
	sort_array(arr, size);
	assign_index(a, arr, size);
	free(arr);
}
