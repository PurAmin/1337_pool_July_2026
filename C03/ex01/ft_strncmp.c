/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 20:13:54 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/27 14:08:22 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && (*s1 == *s2) && (*s1 || *s2))
	{
		s1++;
		s2++;
		i++;
	}
	if (n == i)
		return (0);
	return (*s1 - *s2);
}
/*#include <stdio.h>
int main()
{
	char name1[] = "bne";
	char name2[] = "amine";
	int cmp = ft_strncmp(name1, name2 ,0);

	printf("%d" , cmp);
		
	return 0;
}*/