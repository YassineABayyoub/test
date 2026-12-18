/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 06:59:43 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 06:59:43 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	bubble_sort(t_stack **a)
{
	int	n;
	int	i;

	n = stack_size(*a);
	while (!is_sorted(*a))
	{
		i = 0;
		while (i < n - 1)
		{
			if ((*a)->val > (*a)->next->val)
				sa(a);
			ra(a);
			i++;
		}
		ra(a);
	}
}
