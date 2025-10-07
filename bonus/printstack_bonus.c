/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printstack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 13:39:04 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:53:47 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap_bonus.h"

static void	ft_printstack_bonus(t_list *head, bool last)
{
	if (!head)
		ft_printerr("N");
	else
		ft_printerr("%d", head->content);
	if (last)
		ft_printerr("\n");
}

/**
 * Prints the contents of both stacks a and b.
 * 
 * @param a The head of stack a.
 * @param b The head of stack b.
 */
void	ft_printstacks_bonus(t_list *a, t_list *b)
{
	t_list	*temp;
	t_list	*temp_b;

	temp = a;
	temp_b = b;
	ft_printerr("stack_a           stack_b\n");
	while (temp || temp_b)
	{
		ft_printstack_bonus(temp, false);
		if (!temp || !(temp->content > 99))
			ft_printerr("\t");
		ft_printerr("                 ");
		ft_printstack_bonus(temp_b, true);
		if (!temp || !temp->next)
			temp = NULL;
		else
			temp = temp->next;
		if (!temp_b || !temp_b->next)
			temp_b = NULL;
		else
			temp_b = temp_b->next;
	}
	ft_printerr("\n");
}
