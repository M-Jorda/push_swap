/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   err.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 16:43:52 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/17 11:26:13 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

/**
 * @brief Prints an error message and handles cleanup and exit.
 *
 * This function prints "Error\n" to the standard error output, frees the
 * provided linked list if it is not NULL, and exits the program with the
 * provided exit code if it is non-zero.
 *
 * @param ext The exit code to use if the program should exit. If 0, the
 *            program will not exit.
 * @param arg A pointer to the linked list to be freed. If NULL, no list
 *            will be freed.
 */
void	ft_pswap_err(int ext, t_list *arg)
{
	ft_printerr("Error\n");
	if (arg)
		ft_lstfree(arg);
	if (ext)
		printf("");
	exit(0);
}
