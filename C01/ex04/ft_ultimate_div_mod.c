/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:36:48 by aghommit          #+#    #+#             */
/*   Updated: 2026/07/19 09:24:23 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
void	ft_ultimate_div_mod(int *a, int *b)
{
	int		temp1;
	int		temp2;

	temp1 = *a;
	temp2 = *b;
	*a = temp1 / temp2;
	*b = temp1 % temp2;
}
/*int main()
{
	int a = 23 ;
	int b = 10 ;

	ft_ultimate_div_mod(&a, &b);
	printf("%d\n" , a );
	printf("%d\n" , b );
}*/