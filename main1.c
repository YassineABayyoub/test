
#include "push_swap.h"
#include <stdio.h>
#include <time.h>

#define MAX_SIZE 100
#define TESTS 100
#define LIMIT 700

unsigned long	g_operations = 0;
int				g_silent = 0;

void	count_operation(const char *operation)
{
	g_operations++;
	if (!g_silent)
		write(1, operation, ft_strlen(operation));
}

static void	shuffle(int *arr, int n)
{
	int	i;
	int	j;
	int	tmp;

	i = n - 1;
	while (i > 0)
	{
		j = rand() % (i + 1);
		tmp = arr[i];
		arr[i] = arr[j];
		arr[j] = tmp;
		i--;
	}
}

static double	disorder(int *arr, int n)
{
	int		i;
	int		j;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			total_pairs++;
			if (arr[i] > arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}

static void	run_test(int n, FILE *file)
{
	int		arr[MAX_SIZE];
	char	nums[MAX_SIZE][12];
	char	*av[MAX_SIZE + 1];
	t_stack	*a;
	t_stack	*b;
	int		option;
	int		i;
	double	dis;

	i = 0;
	while (i < n)
	{
		arr[i] = i + 1;
		i++;
	}
	shuffle(arr, n);
	av[0] = "stress";
	i = 0;
	while (i < n)
	{
		sprintf(nums[i], "%d", arr[i]);
		av[i + 1] = nums[i];
		i++;
	}
	dis = disorder(arr, n);
	a = build_stack(n + 1, av, &option);
	b = NULL;
	g_operations = 0;
	g_silent = 1;
	assign_index(a);
	radix_sort(&a, &b);
	g_silent = 0;
	if (g_operations > LIMIT || !is_sorted(a) || b)
	{
		printf("Size: %d | Operations: %lu | Disorder: %.4f | Sorted: %d\n",
			n, g_operations, dis, is_sorted(a));
		fprintf(file, "Size: %d | Operations: %lu | Disorder: %.4f\n",
			n, g_operations, dis);
		fprintf(file, "Input: ");
		i = 0;
		while (i < n)
			fprintf(file, "%d ", arr[i++]);
		fprintf(file, "\n\n");
	}
	free_stack(&a);
	free_stack(&b);
}

int	main(void)
{
	FILE	*file;
	int		n;
	int		test;

	srand((unsigned int)time(NULL));
	file = fopen("stress_results.txt", "w");
	if (!file)
		return (1);
	n = 1;
	while (n <= MAX_SIZE)
	{
		test = 0;
		while (test < TESTS)
		{
			run_test(n, file);
			test++;
		}
		n++;
	}
	fclose(file);
	return (0);
}
