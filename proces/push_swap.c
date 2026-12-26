/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:26:23 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/18 15:26:23 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

int	stack_size(t_stack *head)
{
	t_stack	*cur;
	int		n;

	if (!head)
		return (0);
	n = 1;
	cur = head->next;
	while (cur != head)
	{
		n++;
		cur = cur->next;
	}
	return (n);
}

int	is_sorted(t_stack *head)
{
	t_stack	*cur;

	if (!head)
		return (1);
	cur = head;
	while (cur->next != head)
	{
		if (cur->val > cur->next->val)
			return (0);
		cur = cur->next;
	}
	return (1);
}

static int	pick_strategy(float disorder)
{
	if (disorder < 0.2)
		return (1);
	if (disorder < 0.5)
		return (2);
	return (3);
}

void	push_swap(t_stack **a, t_stack **b, int option)
{
	int		strategy;
	float	disorder;

	disorder = compute_disorder(*a);
	strategy = option % 10;
	if (strategy == 0 || strategy == 4)
		strategy = pick_strategy(disorder);
	if (!is_sorted(*a))
	{
		if (strategy == 1)
			insertion_sort(a, b);
		else if (strategy == 2)
			chunk_sort(a, b);
		else
			radix_sort(a, b);
	}
	if (option >= 10)
		print_bench(disorder, option % 10, strategy);
}
