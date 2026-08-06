/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 15:31:12 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 11:53:59 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	char	*result;

	result = str;
	while (*str != '\0')
	{
		if (*str >= 'a' && *str <= 'z')
			*str = *str - 32;
		str++;
	}
	return (result);
}
/*#include <stdio.h>
int main()
{
	char name[] = "am8Fi8+_nFRe";
	ft_strupcase(name);
	printf("%s\n" , name) ;
	return 0;
}*/