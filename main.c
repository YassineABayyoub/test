/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/08 21:52:20 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/08 21:52:20 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		option;

	a = build_stack(ac, av, &option);
	b = NULL;
	push_swap(&a, &b, option);
	selection_sort(&a, &b);
	free_stack(&a);
	return (0);
}
