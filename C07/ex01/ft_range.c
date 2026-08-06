/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 16:33:30 by aghommit          #+#    #+#             */
/*   Updated: 2026/08/02 09:41:37 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
int	*ft_range(int min, int max)
{
	int		*numbers;
	int		i;
	int		size;

	if (min >= max)
		return (NULL);
	size = max - min ;
	numbers = malloc(size * sizeof(int));
	if (numbers == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		numbers[i] = min;
		i++;
		min++;
	}
	return (numbers);
}

int main()
{
	int min = 5;
	int max = 10;
	int *nums;

	nums = ft_range(min, max);
	for (int i = 0; i < 5 ; i++)
	{
		printf("%d " , nums[i]);
	}
}
