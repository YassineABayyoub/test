/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 05:39:20 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 05:39:20 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	rev_rotate(t_stack **s)
{
	if (!*s || (*s)->next == *s)
		return (0);
	*s = (*s)->prev;
	return (1);
}

void	rra(t_stack **a)
{
	if (rev_rotate(a))
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	if (rev_rotate(b))
		write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	if (rev_rotate(a) + rev_rotate(b))
		write(1, "rrr\n", 4);
}
