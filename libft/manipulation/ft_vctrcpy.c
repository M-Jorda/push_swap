/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vctrcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 12:51:24 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:38:02 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_vctrcpy(char **dest, char *src)
{
	char	**vctr;
	int		i;

	if (!src)
		return (0);
	vctr = ft_split(src, ' ');
	i = -1;
	while (vctr[++i])
		ft_printerr("%s\n", vctr[i]);
	i = 0;
	while (vctr[i++])
		dest[i] = vctr[i];
	return (i);
}
