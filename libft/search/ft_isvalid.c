/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isvalid.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 18:15:18 by jjorda            #+#    #+#             */
/*   Updated: 2024/12/23 12:35:17 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_isvalid(int c)
{
	if (ft_isdigit(c) || ft_isspace(c) || c == '+' || c == '-')
		return (1);
	return (0);
}

/* int	main(int argc, char **argv)
{
	int	i;

	i = 0;
	while (argv[1][i])
		if (!ft_isvalid(argv[1][i++]))
			ft_printerr("ERR\n");
	ft_printerr("OK\n");
	return (0);
} */