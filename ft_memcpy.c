/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atilaoui <atilaoui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 17:58:33 by atilaoui          #+#    #+#             */
/*   Updated: 2025/11/23 22:07:54 by atilaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*p;
	const unsigned char	*s;

	i = 0;
	if (!src && !dest)
		return (NULL);
	if (src == dest)
		return (dest);
	p = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (i < n)
	{
		p[i] = s[i];
		i++;
	}
	return (dest);
}
