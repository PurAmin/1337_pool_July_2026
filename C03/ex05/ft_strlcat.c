/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 18:48:37 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/27 15:41:35 by aghommit         ###   ########.fr       */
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

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	int		dest_len;
	int		src_len;
	int		free_space;
	int		i;

	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	free_space = size - dest_len - 1;
	if ((unsigned int)dest_len >= size)
		return (src_len + size);
	i = 0;
	while (free_space > 0 && src[i])
	{
		dest[dest_len + i] = src[i];
		i++;
		free_space--;
	}
	dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}
int main ()
{
	char dest[20] = "this ";
	char src[] = "and that";
	unsigned int num ;
	num = ft_strlcat(dest , src ,20);
	printf("the new dest is :%s\n" , dest);
	printf("the result is %d\n" , num);
	return 0;
}