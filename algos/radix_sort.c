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

#include "../push_swap.h"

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
