/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 17:47:20 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/22 14:20:26 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	char	*result;
	int 	is_start;

	result = str;
	is_start = 1; // the first character
	while (*str != '\0')
	{
		if (!((*str >= 'a' && *str <= 'z') || (*str >= 'A' && *str <= 'Z')))
		{
			is_start = 1; //beginning of the word not letter
		}
		else if (is_start == 1 && (*str >= 'a' && *str <= 'z'))
		{
			*str = *str - 32;
			is_start = 0;
		}
		else if (is_start == 0 && (*str >= 'A' && *str <= 'Z'))
		{
			*str = *str + 32;
		}

		str++;
	}
	return (result);
	
}
#include <stdio.h>
int main()
{
    char something[] = "i loVE p4_iZza -=gh";
    ft_strcapitalize(something);
	printf("|%s|\n" , something) ;
    return 0 ;
}






/*
char	*result;
	int 	i;

	result = str;
	i = 1; // the first character
	while (*str != '\0')
	{
		if (!((*str >= 'a' && *str <= 'z')
				|| (*str >= 'A' && *str <= 'Z')))
		{	
			i = 1;
		}
		else if (i == 1 && (*str >= 'a' && *str <= 'z'))
		{
			*str = *str - 32;
			i = 0;
		}
		else if (i == 0 && (*str >= 'A' && *str <= 'Z'))
		{
			*str = *str + 32;
		}
		str++;
	}
	return (result);
*/