/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 09:48:39 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/27 09:39:36 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	len;
	unsigned int	i;

	len = ft_strlen(dest);
	i = 0;
	while (i < nb && src[i])
	{
		dest[len] = src[i];
		len++;
		i++;
	}
	dest[len] = '\0';
	return (dest);
}
/*#include <stdio.h>
int main()
{
	char dest[15] = "hello ";
	char src[] = "world";
	char *new_word ;
	new_word =  ft_strncat(dest, src, 10);
	printf("the destination :%s\n" , dest);
	printf("the source : %s\n" , src);
	printf("the new word : %s\n" , new_word);
}*/