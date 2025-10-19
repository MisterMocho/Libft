/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:35:55 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/15 20:04:03 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s, const char *ss, size_t len)
{
	size_t	i;
	size_t	j;

	if (*ss == '\0')
		return ((char *)s);
	i = 0;
	while (s[i] && i < len)
	{
		j = 0;
		while (ss[j] && (i + j) < len && s[i + j] == ss[j])
			j++;
		if (ss[j] == '\0')
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}
