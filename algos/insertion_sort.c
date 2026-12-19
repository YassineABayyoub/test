
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/* ************************************************************************** */

#include "../push_swap.h"

static t_stack	*find_insert_pos(t_stack *a, int idx)
{
	t_stack	*cur;
	t_stack	*next;

	if (a->next == a)
		return (a);
	cur = a;
	while (1)
	{
		next = cur->next;
		if ((cur->idx < idx && idx < next->idx)
			|| (cur->idx > next->idx
				&& (idx > cur->idx || idx < next->idx)))
			return (next);
		cur = cur->next;
		if (cur == a)
			break ;
	}
	return (a);
}

static void	rotate_to_node(t_stack **a, t_stack *target)
{
	t_stack	*cur;
	int		pos;
	int		size;

	pos = 0;
	size = stack_size(*a);
	cur = *a;
	while (cur != target)
	{
		pos++;
		cur = cur->next;
	}
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(a);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(a);
	}
}

static void	rotate_min_to_top(t_stack **a)
{
	t_stack	*cur;
	t_stack	*min;

	if (!*a)
		return ;
	min = *a;
	cur = (*a)->next;
	while (cur != *a)
	{
		if (cur->idx < min->idx)
			min = cur;
		cur = cur->next;
	}
	rotate_to_node(a, min);
}

void	insertion_sort(t_stack **a, t_stack **b)
{
	t_stack	*target;

	if (!*a || (*a)->next == *a)
		return ;
	assign_index(*a);
	/* Phase 1: Move all elements from A to B */
	while (*a)
		pb(a, b);

	/* Phase 2: Insert elements from B into A */
	while (*b)
	{
		if (!*a)
			pa(a, b);
		else
		{
			target = find_insert_pos(*a, (*b)->idx);
			rotate_to_node(a, target);
			pa(a, b);
		}
	}

	/* Phase 3: Put the smallest element on top */
	rotate_min_to_top(a);
}
