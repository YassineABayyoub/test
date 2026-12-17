/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 07:28:26 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 07:28:26 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	assign_index(t_stack *a)
{
	t_stack	*cur;
	t_stack	*other;

	cur = a;
	while (1)
	{
		cur->idx = 0;
		other = a;
		while (1)
		{
			if (other->val < cur->val)
				cur->idx++;
			other = other->next;
			if (other == a)
				break ;
		}
		cur = cur->next;
		if (cur == a)
			break ;
	}
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	bit;
	int	i;

	assign_index(*a);
	size = stack_size(*a);
	bit = 0;
	while (!is_sorted(*a))
	{
		i = 0;
		while (i++ < size)
		{
			if (((*a)->idx >> bit) & 1)
				ra(a);
			else
				pb(a, b);
		}
		while (*b)
			pa(a, b);
		bit++;
	}
}
