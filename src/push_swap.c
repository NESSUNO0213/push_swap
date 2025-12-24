/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:49:49 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 13:58:08 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	cleanup(t_stack *a, t_stack *b)
{
	stack_clear(a);
	stack_clear(b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = stack_init();
	b = stack_init();
	if (!a || !b)
		return (1);
	if (!parse_args(argc, argv, a))
	{
		write(2, "Error\n", 6);
		cleanup(a, b);
		return (1);
	}
	if (is_sorted(a))
	{
		cleanup(a, b);
		return (0);
	}
	apply_indexing(a);
	if (a->size <= 5)
		sort_small(a, b);
	else
		sort_big(a, b);
	cleanup(a, b);
	return (0);
}
