/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 19:47:03 by aghommit          #+#    #+#             */
/*   Updated: 2026/08/07 07:57:24 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
int	count_letters(int size, char **strs)
{
	int		count;
	int		i;
	int		j;

	count = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			count++;
			j++;
		}
		i++;
	}
	return (count);
}

void	concatenate_str(int size, char **strs, char *sep, char *new_str, int count)
{
	int		i;
	int		j;
	int		k;

	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			new_str[k] = strs[i][j];
			j++;
			k++;
		}
		if (k < count - 1)
		{
			new_str[k] = *sep;
			k++;
		}
		i++;
	}
	new_str[k] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		count;
	char	*new_str;

	if (size == 0)
	{
		new_str = NULL;
		return (new_str);
	}
	count = count_letters(size, strs) + (size - 1) + 1;
	new_str = malloc(count * sizeof(char));
	if (new_str == NULL)
		return (NULL);
	concatenate_str(size, strs, sep, new_str, count);
	return (new_str);
}
int main()
{
	char *strs[] = {"hello", "to", "you","world", ":)"};
	int size = 5;
	char sep = ' ';
	char *result;

	result = ft_strjoin(size, strs, &sep);
	printf("%s\n" , result);
}	
