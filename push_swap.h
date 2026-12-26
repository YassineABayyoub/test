/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/08 20:55:52 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/08 20:55:52 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				val;
	int				idx;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

t_stack	*build_stack(int ac, char **av, int *option);

void	ft_exit(t_stack **stack);
t_stack	*new_node(int val);
void	add_back(t_stack **head, t_stack *new_node);
void	free_tab(char **tab);
void	free_stack(t_stack **head);

int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *str);
char	**ft_split(char const *s, char c);
int		ft_isdigit(int c);

void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

void	push_swap(t_stack **a, t_stack **b, int option);
int		is_sorted(t_stack *head);
int		stack_size(t_stack *head);
void	assign_index(t_stack *a);
int		*op_count(void);
void	print_bench(float disorder, int asked, int used);


void	radix_sort(t_stack **a, t_stack **b);
void	insertion_sort(t_stack **a, t_stack **b);
void	selection_sort(t_stack **a, t_stack **b);

#endif