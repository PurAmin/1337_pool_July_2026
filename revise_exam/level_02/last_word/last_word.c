#include <unistd.h>
#include <stdio.h>

int ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	print_word(char **argv, int start_w, int end_w)
{
	while (start_w < end_w)
	{
		write(1, &argv[1][start_w], 1);
		start_w++;
	}
}

int main(int argc, char **argv)
{
	int		start_w;
	int		end_w;
	int		len;
	int		i;

	if (argc == 2) 
	{	
		start_w = 0;
		end_w = 0;
		len = ft_strlen(argv[1]);
		i = len - 1;
		while ((argv[1][i] == ' ' || (argv[1][i] >= 9 && argv[1][i] <= 13)) && i >= 0)
			i--;

		end_w = i + 1;

		while (!(argv[1][i] == ' ' || (argv[1][i] >= 9 && argv[1][i] <= 13)) && i >= 0)
			i--;

		start_w = i + 1;
		
		if (end_w)
			print_word(argv, start_w, end_w);
	}
	write(1, "\n", 1);
}
