/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtFt <mtFt@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 13:35:29 by mtFt              #+#    #+#             */
/*   Updated: 2026/12/18 14:26:55 by mtFt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char *ft_putnbr_base(int nbr, char *base_to)
{
	int		sign;
	int		len_base;
	char	*res;

	len_base = ft_strlen(base_to);
	sign = 1;
	if (nbr >= 0 && nbr < len_base)
	{
		res[0] = base_to[nbr];
		res[1] = '\0';
	}
	else if (nbr >= len_base)
	{
		ft_putnbr(nbr % len_base);
		ft_putnbr(nbr / len_base);
	}
}
