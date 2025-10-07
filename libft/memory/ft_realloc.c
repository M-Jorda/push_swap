/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 13:04:28 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:40:07 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	*ft_realloc(void *ptr, size_t size)
{
	unsigned char	*tab;
	unsigned char	*temp;
	size_t			i;

	if (size == 0)
	{
		free(ptr);
		return (NULL);
	}
	if (!ptr)
		return (malloc(size));
	temp = (unsigned char *) ptr;
	tab = malloc(size);
	if (!tab)
		return (NULL);
	i = 0;
	while (i < size && temp[i])
	{
		tab[i] = temp[i];
		i++;
	}
	while (i < size)
		tab[i++] = '\0';
	free(ptr);
	return ((void *) tab);
}
