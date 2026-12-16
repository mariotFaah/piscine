/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtFt <mtFt@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:29:54 by mtFt              #+#    #+#             */
/*   Updated: 2026/12/16 20:47:34 by mtFt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	len;
	int	i;

	if (min > max)
	{
		*range = NULL;
		return (0);
	}
	len = max - min;
	*range = malloc(sizeof(int) * len);
	if (*range == NULL)
		return (-1);
	i = 0;
	while (min < max)
	{
		(*range)[i] = min;
		min++;
		i++;
	}
	return (len);
}

#include <stdio.h>
int main()
{
	int *range = NULL;
	int k =	ft_ultimate_range(&range, 3, 7);
	for (int i = 0; i < 5; i++)
	{
		printf("%d", range[i]);
	}
	printf("\n%d", k);
	return (0);
}
