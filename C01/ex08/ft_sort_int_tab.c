/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:48:07 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/19 12:05:12 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
void	ft_sort_int_tab(int *tab, int size)
{
	int		temp;
	int		i;
	int		j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				temp = tab[j];
				tab[j] = tab[i];
				tab[i] = temp;
			}
			j++;
		}
		i++;
	}
}
/*int main(void)
{
    int numbers[] = {1, 4, 8, 7, 2, 6, 3, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    ft_sort_int_tab(numbers, size);
    for (int i=0 ; i < size ; i++)
    {
        printf("%d " , numbers[i]) ;
    }
	return 0;
}*/