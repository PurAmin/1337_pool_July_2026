/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 15:00:17 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 10:34:32 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z')
				|| (str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}
/*#include <stdio.h>
int main()
{
	char name[] = "";
	int num ;
	num = ft_str_is_alpha(name);
	if (num == 1)
		printf("the string contain only letters!");
	else if (num == 0)
		printf("not okay");
	return 0;
}*/