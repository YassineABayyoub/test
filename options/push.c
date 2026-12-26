/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 05:38:05 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 05:38:05 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_stack	*pop(t_stack **s)
{
	t_stack	*node;

	node = *s;
	if (node->next == node)
		*s = NULL;
	else
	{
		node->prev->next = node->next;
		node->next->prev = node->prev;
		*s = node->next;
	}
	return (node);
}

static void	insert_top(t_stack **s, t_stack *node)
{
	if (!*s)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		node->next = *s;
		node->prev = (*s)->prev;
		(*s)->prev->next = node;
		(*s)->prev = node;
	}
	*s = node;
}

void	pa(t_stack **a, t_stack **b)
{
	if (!*b)
		return ;
	insert_top(a, pop(b));
	write(1, "pa\n", 3);
	op_count()[3]++;
}

void	pb(t_stack **a, t_stack **b)
{
	if (!*a)
		return ;
	insert_top(b, pop(a));
	write(1, "pb\n", 3);
	op_count()[4]++;
}
