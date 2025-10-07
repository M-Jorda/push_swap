/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 12:49:07 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:20:43 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap_bonus.h"

static inline void	ft_checker(t_list *head, t_list *bead, int count)
{
	if (!bead && !ft_issort(head))
		ft_printf("OK\n");
	else
	{
		ft_printf("KO\n");
		if (bead)
			ft_lstfree(bead);
	}
	ft_printerr("move: %d\n", count);
}

int	main(int argc, char **argv)
{
	t_list	*head;
	t_list	*bead;
	int		err;
	int		count;

	bead = NULL;
	count = 0;
	if (argc < 2)
		return (ERR_ARGC);
	head = ft_argv(argc, argv);
	if (!head)
		ft_pswap_bns_err(0, NULL, bead);
	err = ft_read(&head, &bead, &count);
	if (err)
		ft_pswap_bns_err(err, head, bead);
	ft_checker(head, bead, count);
	ft_lstfree(head);
	return (0);
}
