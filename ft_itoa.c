/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atilaoui <atilaoui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 12:47:14 by atilaoui          #+#    #+#             */
/*   Updated: 2025/11/22 22:24:11 by atilaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count(int c)
{
	size_t	i;

	i = 0;
	if (c <= 0)
		i++;
	while (c != 0)
	{
		c = c / 10;
		i++;
	}
	return (i);
}

static char	*tostring(char *p, long nb, size_t size)
{
	size_t	i;

	i = size - 1;
	p[size] = '\0';
	while (nb > 0)
	{
		p[i] = nb % 10 + 48;
		nb = nb / 10 ;
		i--;
	}
	return (p);
}

char	*ft_itoa(int n)
{
	size_t	j;
	char	*p;
	long	nb;

	nb = (long)n;
	j = count(nb);
	p = malloc(j + 1);
	if (!p)
		return (NULL);
	if (nb < 0)
	{
		p[0] = '-';
		nb = -nb;
		p = tostring(p, nb, j);
	}
	else if (nb == 0)
	{
		p[0] = '0';
		p[1] = '\0';
	}
	else
		p = tostring(p, nb, j);
	return (p);
}
