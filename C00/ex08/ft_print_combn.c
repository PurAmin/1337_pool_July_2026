#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	check(int nums[], int n)
{
	int		i;
	int		start;

	if (nums[0] != 9) 
		return (0);
	start = 9;
	i = n - 1;
	while (i > 0)
	{
		if (!(nums[i] == start && nums[i - 1] == start - 1))
			return (0);
		start--;
		i--;
	}
	return (1);
}

void	helper(int nums[], int start, int n, int index)
{
	int		i;
	int		j;

	if (index == n)
	{
		i = 0;
		while (i < n)
		{
			ft_putchar(nums[i] + '0');
			i++;
		}
		if (check(nums, n) == 0)
			write(1, ", ", 2);
		return;
	}
	j = start;
	while (j < 10)
	{
		nums[index] = j;
		helper(nums, j + 1, n, index + 1);
		j++;
	}
}

void	ft_print_combn(int n)
{
	int		nums[n];

	if (n <= 0 || n >= 10)
		return;
	helper(nums, 0, n, 0);
}
/*int main()
{
    int num = 1;
    ft_print_combn(num);
}*/