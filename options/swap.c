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

#include "../push_swap.h"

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
		write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	if (swap(b))
		write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	if (swap(a) + swap(b))
		write(1, "ss\n", 3);
}
