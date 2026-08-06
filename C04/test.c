#include <unistd.h>
#include <stdio.h>
int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	check_base(char *base)
{
	int		i;
	int		j;
	int		base_len;

	i = 0;
	if (base[i] == '\0' || base[i + 1] == '\0')
		return (0);
	base_len = ft_strlen(base);
	while (i < base_len)
	{
		j = i + 1;
		if (base[i] == '+' || base[i] == '-')
			return (0);
		if (base[i] == ' ' || (base[i] >= 9 && base[i] <= 13))
			return (0);
		while (j < base_len)
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int indexx(char *base, char c)
{
    int     i;

    i = 0;
    while (base[i])
    {
        if (base[i] == c)
            return (i);
        i++;
    }
    return (-1);
}
int ft_atoi_base(char *str, char *base)
{
    int     sign;
    int     result;
    int     i;
    int     len;

    if (!(check_base(base)))
        return (0);
    sign = 1;
    result = 0;
    i = 0;
    len = ft_strlen(base);
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        i++;
    while (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    while (indexx(base, str[i]) != -1)
    {
        result = result * len + indexx(base,str[i]);
        i++;
    }
    return (result * sign);
}

int main()
{
    int num = ft_atoi_base("  -+-+-ff", "0123456789abcdef");
    printf("%d", num);
}