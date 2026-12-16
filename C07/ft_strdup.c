/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtFt <mtFt@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:21:00 by mtFt              #+#    #+#             */
/*   Updated: 2026/12/16 19:29:03 by mtFt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int ft_strlen(char *s)
{
    int i;

    i = 0;
    while (s[i])
    {
        i++;
    }
    return (i);
}

char    *ft_strdup(char *src)
{
    int     size;
    char    *cp;
    int     i;

    size = ft_strlen(src);
    cp = malloc(sizeof(char) * size);
    if (cp == NULL)
        return (NULL);
    i = 0;
    while (src[i])
    {
        cp[i] = src[i];
        i++;
    }
    cp[i] = '\0';
    return (cp);
}
