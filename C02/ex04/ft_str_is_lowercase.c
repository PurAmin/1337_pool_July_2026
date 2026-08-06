/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 15:10:17 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 10:34:43 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
			return (0);
		i++;
	}
	return (1);
}
/*#include <stdio.h>
int main()
{
	char number[] = "Add";
	int num; 
	num = ft_str_is_lowercase(number);
	if (num == 1)
		printf("the string contain only lowercase!");
	else if (num == 0)
		printf("not okay");
	return 0;
}*/