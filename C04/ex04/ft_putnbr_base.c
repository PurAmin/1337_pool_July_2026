/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:16:10 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/30 11:28:55 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

void	ft_putnbr_base(int nbr, char *base)
{
	int			is_valid;
	long int	nb;
	int			len_base;
	char		c;

	is_valid = check_base(base);
	len_base = ft_strlen(base);
	if (is_valid)
	{
		nb = nbr;
		if (nb < 0)
		{
			write(1, "-", 1);
			nb = -nb;
		}
		if (nb >= len_base)
			ft_putnbr_base(nb / len_base, base);
		c = base[nb % len_base];
		write(1, &c, 1);
	}
}
int main()
{
	ft_putnbr_base(255, "01234567");
}