/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:49:43 by hgao              #+#    #+#             */
/*   Updated: 2025/12/24 14:49:33 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include <string.h>

// 检查栈中是否有重复值
int	has_duplicate(t_stack *a)
{
	t_node	*o;
	t_node	*i;

	o = a->top;
	while (o)
	{
		i = o->next;
		while (i)
		{
			if (i->value == o->value)
				return (1);
			i = i->next;
		}
		o = o->next;
	}
	return (0);
}

// 合并所有参数为一个用空格分隔的字符串
static char	*merge_args(int argc, char **argv)
{
	char	*merged;
	int		len;
	int		i;

	len = 0;
	i = 1;
	while (i < argc)
	{
		len += strlen(argv[i]);
		len++;
		i++;
	}
	merged = malloc(len + 1);
	if (!merged)
		return (NULL);
	merged[0] = '\0';
	i = 1;
	while (i < argc)
	{
		strcat(merged, argv[i]);
		strcat(merged, " ");
		i++;
	}
	return (merged);
}

// 对 tokens 做校验并压入栈
static int	process_tokens(char **tokens, t_stack *a)
{
	long	value;
	int		i;

	i = 0;
	while (tokens[i])
	{
		if (!is_number(tokens[i]))
			return (0);
		value = ft_atol(tokens[i]);
		if (value > INT_MAX || value < INT_MIN)
			return (0);
		stack_push_bottom(a, node_new((int)value));
		free(tokens[i]);
		i++;
	}
	return (1);
}

// 按空格分割字符串，返回字符串数组
char	**mini_split(char *s)
{
	char	**arr;
	int		words;
	int		i;
	int		j;

	words = count_words(s);
	arr = malloc(sizeof(char *) * (words + 1));
	if (!arr)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		i = skip_spaces(s, i);
		if (!s[i])
			break ;
		arr[j] = split_word(s, i);
		if (!arr[j])
			return (NULL);
		while (s[i] && s[i] != ' ')
			i++;
		j++;
	}
	arr[j] = NULL;
	return (arr);
}

// 参数解析入口：合并、分割、验证并生成栈
int	parse_args(int argc, char **argv, t_stack *a)
{
	char	*merged;
	char	**tokens;

	if (argc < 2)
		return (0);
	merged = merge_args(argc, argv);
	if (!merged)
		return (0);
	tokens = mini_split(merged);
	free(merged);
	if (!tokens)
		return (0);
	if (!process_tokens(tokens, a))
		return (0);
	free(tokens);
	if (has_duplicate(a))
		return (0);
	return (1);
}
