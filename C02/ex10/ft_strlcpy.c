/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 19:59:10 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 09:42:46 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
    int		src_s;

	src_s = 0;
	while (*src != '\0')
	{
		src++;
		src_s++;
	}
	while (src_s > 0 && size - 1 > 0)
	{

	}
	*dest = '\0';
	return (src_s);
}

int main()
{
	char src[] = "alice";
	char dest[10];

	int num = ft_strlcpy(dest, src ,6);
	printf("%d\n" , num);
	return (0);
}