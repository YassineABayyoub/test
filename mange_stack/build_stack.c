/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/08 21:53:10 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/08 21:53:10 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	check_option(char *arg, int *option)
{
	int	val;

	val = 0;
	if (!ft_strncmp(arg, "--simple", 9))
		val = 1;
	else if (!ft_strncmp(arg, "--medium", 9))
		val = 2;
	else if (!ft_strncmp(arg, "--complex", 10))
		val = 3;
	else if (!ft_strncmp(arg, "--adaptive", 11))
		val = 4;
	else if (!ft_strncmp(arg, "--bench", 8))
		val = 10;
	if (!val)
		return (0);
	if (*option % 10 != 0 || (val == 10 && *option != 0))
		return (-1);
	*option += val;
	return (1);
}

static int	parse_int(char *s, int *out)
{
	long	n;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	if (s[i] == '-' || s[i] == '+')
		if (s[i++] == '-')
			sign = -1;
	if (!s[i])
		return (1);
	n = 0;
	while (ft_isdigit(s[i]))
	{
		n = n * 10 + (s[i++] - '0');
		if (n * sign > INT_MAX || n * sign < INT_MIN)
			return (1);
	}
	if (s[i])
		return (1);
	*out = (int)(n * sign);
	return (0);
}

static int	has_dup(t_stack *head, int val)
{
	t_stack	*cur;

	if (!head)
		return (0);
	cur = head;
	while (1)
	{
		if (cur->val == val)
			return (1);
		cur = cur->next;
		if (cur == head)
			break ;
	}
	return (0);
}

static int	take_numbers(char *arg, t_stack **head)
{
	char	**tab;
	t_stack	*node;
	int		val;
	int		i;

	tab = ft_split(arg, ' ');
	if (!tab || !tab[0])
		return (free_tab(tab), 1);
	i = 0;
	while (tab[i])
	{
		node = NULL;
		if (parse_int(tab[i], &val) || has_dup(*head, val))
			return (free_tab(tab), 1);
		node = new_node(val);
		if (!node)
			return (free_tab(tab), 1);
		add_back(head, node);
		i++;
	}
	return (free_tab(tab), 0);
}

t_stack	*build_stack(int ac, char **av, int *option)
{
	t_stack	*head;
	int		i;
	int		ret;

	if (ac == 1)
		exit(0);
	*option = 0;
	head = NULL;
	i = 1;
	while (i < ac)
	{
		ret = check_option(av[i], option);
		if (ret < 0)
			ft_exit(&head);
		if (ret == 0 && take_numbers(av[i], &head))
			ft_exit(&head);
		i++;
	}
	if (!head)
		ft_exit(&head);
	return (head);
}
