/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory_handle.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 01:40:48 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 01:40:48 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdlib.h>
#include <unistd.h>

void	free_stack(t_stack **head)
{
	t_stack	*cur;
	t_stack	*next;

	if (!head || !*head)
		return ;
	(*head)->prev->next = NULL;
	cur = *head;
	while (cur)
	{
		next = cur->next;
		free(cur);
		cur = next;
	}
	*head = NULL;
}

void	ft_exit(t_stack **head)
{
	free_stack(head);
	write(2, "Error\n", 6);
	exit(1);
}

t_stack	*new_node(int val)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->val = val;
	node->next = node;
	node->prev = node;
	return (node);
}

void	add_back(t_stack **head, t_stack *new)
{
	if (!*head)
	{
		*head = new;
		return ;
	}
	new->prev = (*head)->prev;
	new->next = *head;
	(*head)->prev->next = new;
	(*head)->prev = new;
}

void	free_tab(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
