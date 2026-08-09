#include <stdlib.h>
#include "file.h"
//#include <stdio.h>
int	calculate_digits(int num, int len)
{
	int		count;
	long int	nb;

	nb = num;
	if (nb < 0)
		nb = -nb;
	count = 0;
	while (nb >= len)
	{
		count++;
		nb /= len;
	}
	return (count);
}

void	ft_putnbr_base(int nbr, char *base,char *result, int index)
{
	long int	nb;
	int			len;
	char		c;

	nb = nbr;
	if (nb < 0)
		nb = -nb;
	len = ft_strlen(base);
	
	if (nb >= len)
	{
		ft_putnbr_base(nb / len, base, result, index - 1);
	}
	c =  base[nb % len];
	result[index] = c ;
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		num1;
	char	*result;
	int		i;
	int		base_len;

	if (!validate_base(base_from) || !(validate_base(base_to)))
		return (NULL);
	num1 = ft_atoi_base(nbr, base_from);
	result = malloc(34 * sizeof(char));
	if (result == NULL)
	{
		return (NULL);
	}
	base_len = ft_strlen(base_to);
	i = 0;
	if (num1 < 0)
	{
		result[i] = '-';
		i++;
	}
	i += calculate_digits(num1, base_len);
	ft_putnbr_base(num1, base_to, result, i);
	result[i + 1] = '\0';
	return (result);
}
/*int main()
{
	char nbr[] = "   -255";
	char base_from[] = "01234567";
	char base_to[] = "0123456789";

	char *something; 
	something = ft_convert_base(nbr, base_from, base_to);
	printf("%s\n" , something);
}*/