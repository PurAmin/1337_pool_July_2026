/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:52:02 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/18 18:00:14 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (*str != '\0') 
	{
		i++;
		str++;
	}
	return (i);
}
/*int main()
{
	char name[] = "Alice";
	int count;
	count = ft_strlen(name); 
	printf("The number is %d\n" , count ) ;
}*/