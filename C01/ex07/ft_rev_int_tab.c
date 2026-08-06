/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 13:17:03 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/19 18:44:07 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
//#include <stdio.h>
void	ft_rev_int_tab(int *tab, int size)
{
	int		temp;
	int		i;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}
/*int main()
{
    int numbers[] = {5, 4, 3, 2, 1};
    int size = 5;
		
    ft_rev_int_tab(numbers, size);
    for (int i=0 ; i < 5 ; i++)
    {
        printf("%d" , numbers[i]) ;
    }
	return 0;
}*/