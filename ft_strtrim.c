/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atilaoui <atilaoui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 11:35:36 by atilaoui          #+#    #+#             */
/*   Updated: 2025/11/22 22:21:46 by atilaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check(int c, const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == c)
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	len;
	size_t	k;
	char	*d;

	i = 0;
	k = 0;
	if (!set || !s1)
		return (NULL);
	j = ft_strlen(s1);
	while (s1[i] != '\0' && check(s1[i], set) == 0)
		i++;
	while (j > 0 && check(s1[j - 1], set) == 0)
		j--;
	len = j - i;
	if (j < i)
		len = 0;
	d = malloc(len + 1);
	if (!d)
		return (NULL);
	while (i < j)
		d[k++] = s1[i++];
	d[k] = '\0';
	return (d);
}
