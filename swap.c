/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 05:37:30 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 05:37:30 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack **s)
{
	int	tmp;

	if (!*s || (*s)->next == *s)
		return (0);
	tmp = (*s)->val;
	(*s)->val = (*s)->next->val;
	(*s)->next->val = tmp;
	return (1);
}

void	sa(t_stack **a)
{
	if (swap(a))
		count_operation("sa\n");
}

void	sb(t_stack **b)
{
	if (swap(b))
		count_operation("sb\n");
}

void	ss(t_stack **a, t_stack **b)
{
	if (swap(a) + swap(b))
		count_operation("ss\n");
}
