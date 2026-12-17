/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 05:38:41 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 05:38:41 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack **s)
{
	if (!*s || (*s)->next == *s)
		return (0);
	*s = (*s)->next;
	return (1);
}

void	ra(t_stack **a)
{
	if (rotate(a))
		count_operation("ra\n");
}

void	rb(t_stack **b)
{
	if (rotate(b))
		count_operation("rb\n");
}

void	rr(t_stack **a, t_stack **b)
{
	if (rotate(a) + rotate(b))
		count_operation("rr\n");
}
