/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 16:24:23 by bel-yaak          #+#    #+#             */
/*   Updated: 2026/07/19 14:24:49 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	column;
	int	row;

	if (x == 0 || y == 0)
		return ;
	row = 1;
	while (row <= y)
	{
		column = 1;
		while (column <= x)
		{
			if ((column == 1 && row == 1) || (column == x && row == 1))
				ft_putchar('A');
			else if ((column == 1 && row == y) || (column == x && row == y))
				ft_putchar('C');
			else if (column == 1 || row == 1 || column == x || row == y)
				ft_putchar('B');
			else
				ft_putchar(' ');
			column++;
		}
		ft_putchar('\n');
		row++;
	}
}
