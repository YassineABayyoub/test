/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:16:39 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/22 16:16:39 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_min_position(t_stack *a)
{
	t_stack	*current;
	int		min;
	int		position;
	int		min_position;

	if (!a)
		return (-1);
	current = a;
	min = current->val;
	position = 0;
	min_position = 0;
	while (current->next != a)
	{
		current = current->next;
		position++;
		if (current->val < min)
		{
			min = current->val;
			min_position = position;
		}
	}
	return (min_position);
}

static void	move_min_to_top(t_stack **a, int position)
{
	int	size;
	int	i;

	size = stack_size(*a);
	if (position <= size / 2)
	{
		i = 0;
		while (i++ < position)
			ra(a);
	}
	else
	{
		i = 0;
		while (i++ < size - position)
			rra(a);
	}
}

void	selection_sort(t_stack **a, t_stack **b)
{
	int	position;

	while (*a && !is_sorted(*a))
	{
		position = find_min_position(*a);
		move_min_to_top(a, position);
		pb(a, b);
	}
	while (*b)
		pa(a, b);
}
