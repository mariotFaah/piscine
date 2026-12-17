/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtFt <mtFt@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:42:02 by mtFt              #+#    #+#             */
/*   Updated: 2026/12/17 11:46:37 by mtFt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*res;
	int		i;
	int		j;
	int		index;
	int		len_str;

	if (size == 0)
	{
		res = "";
		res = malloc(sizeof(char));
		if (!res)
			return (NULL);
		return (res);
	}
	index = 0;
	i = 0;
	len_str = 0;
	while (i < size)
		len_str = len_str + ft_strlen(strs[i++]);
	res = malloc(sizeof(char) * (ft_strlen(sep) * (size - 1) + len_str + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (i < size)			// mi-acceder amlay ligne misy anlay string
	{
		j = 0;
		while (strs[i][j])		// manao copie anlay chaine amlay index i
			res[index++] = strs[i][j++];
		if (i < size - 1)		
		{
			j = 0;
			while (sep[j])		// micopie anlay separateur avant anlay farany
			{
				res[index++] = sep[j++];
			}
		}
		i++;
	}
	res[index] = '\0';
	return (res);
}

#include <stdio.h>

int main()
{
	int		size = 0;
	char 	*strs[] = {"Hello", "42", "too", "bye"};
	char	*sep = "-";
	char *res = ft_strjoin(size, strs, sep);
	printf("%s", res);
	free(res);
	return (0);
}
