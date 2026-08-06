/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 13:47:58 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 10:35:09 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= ' ' && str[i] <= '~'))
			return (0);
		i++;
	}
	return (1);
}
/*#include <stdio.h>
int main()
{
	char something[] = "123fake@gmail.com";
	int num;
	num = ft_str_is_printable(something);
	if (num == 1)
		printf("the string is printable \n");
	else 
		printf("not okay \n");
}*/