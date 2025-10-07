/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 13:32:20 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:05:48 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

/**
 * The main function that initializes the stacks and starts the sorting process.
 * 
 * @param argc The number of command-line arguments.
 * @param argv The array of command-line arguments.
 * @return 0 on success, 1 on failure.
 */
int	main(int argc, char **argv)
{
	t_list	*head;
	t_list	*bead;

	head = ft_argv(argc, argv);
	if (!head)
		ft_pswap_err(ERR_MALL_N, NULL);
	bead = NULL;
	if (head->next)
		push_swap(&head, &bead);
	ft_lstfree(bead);
	ft_lstfree(head);
	return (0);
}
