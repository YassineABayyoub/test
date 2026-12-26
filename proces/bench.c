/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:44:54 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/26 17:44:54 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	*op_count(void)
{
	static int	count[11];

	return (count);
}

static void	put_strategy(int asked, int used)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (asked == 0 || asked == 4)
		ft_putstr_fd("Adaptive", 2);
	else if (asked == 1)
		ft_putstr_fd("Simple", 2);
	else if (asked == 2)
		ft_putstr_fd("Medium", 2);
	else
		ft_putstr_fd("Complex", 2);
	if (used == 1)
		ft_putstr_fd(" / O(n^2)\n", 2);
	else if (used == 2)
		ft_putstr_fd(" / O(n sqrt(n))\n", 2);
	else
		ft_putstr_fd(" / O(n log n)\n", 2);
}

static void	put_ops(void)
{
	static char	*name[11] = {"sa", "sb", "ss", "pa", "pb", "ra",
		"rb", "rr", "rra", "rrb", "rrr"};
	int			i;
	int			total;

	i = 0;
	total = 0;
	while (i < 11)
		total += op_count()[i++];
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n[bench]", 2);
	i = 0;
	while (i < 11)
	{
		ft_putstr_fd(" ", 2);
		ft_putstr_fd(name[i], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(op_count()[i++], 2);
	}
	ft_putstr_fd("\n", 2);
}

void	print_bench(float disorder, int asked, int used)
{
	int	percent;

	percent = (int)(disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(percent / 100, 2);
	ft_putstr_fd(".", 2);
	if (percent % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(percent % 100, 2);
	ft_putstr_fd("%\n", 2);
	put_strategy(asked, used);
	put_ops();
}
