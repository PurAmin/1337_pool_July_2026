#include <unistd.h>
#include <stdio.h>
int	main(int argc ,char **argv)
{
	int		i;
	int	c;
	char new_char;

	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
			{
				c = ((argv[1][i] - 'a' ) + 13) % 26 ;
				new_char = 'a' + c;
				write(1,&new_char, 1);
			}
			else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
			{
				c = ((argv[1][i] - 'A' ) + 13) % 26 ;
				new_char = 'A' + c;
				write(1,&new_char, 1);
			}
			else 
				write(1, &argv[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
