/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_err.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 10:19:52 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:05:12 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

/**
 * Prints an error message based on the provided error code and function name.
 *
 * @param name The name of the function where the error occurred.
 * @param ext The error code that determines if the program should exit.
 */
void	ft_pswap_bns_err(int ext, t_list *head, t_list *bead)
{
	ft_printerr("KO\n");
	if (head)
		ft_lstfree(head);
	if (bead)
		ft_lstfree(bead);
	if (ext)
		exit(0);
}
