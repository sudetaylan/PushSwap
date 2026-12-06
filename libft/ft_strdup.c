/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: staylan <staylan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 16:08:31 by staylan           #+#    #+#             */
/*   Updated: 2024/11/12 17:56:38 by staylan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	int		size;
	int		i;
	int		j;
	char	*ptr;

	i = 0;
	j = 0;
	size = ft_strlen(s1);
	ptr = (char *) malloc(size + 1);
	if (ptr == NULL)
		return (NULL);
	while (i < size)
		ptr[i++] = s1[j++];
	ptr[i] = '\0';
	return (ptr);
}
