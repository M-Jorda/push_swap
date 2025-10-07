/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 18:30:15 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:04:03 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

static void	ft_printstack(t_list *head, bool last)
{
	if (!head)
		ft_printerr("N");
	else
		ft_printerr("%d/index: %d, cost: %d", head->content, head->index,
			head->price);
	if (last)
		ft_printerr(", total: %d, target: %d\n",
			head->total, head->target->content);
	else
		ft_printerr("\t\t\t\t");
}

/**
 * Prints the contents of both stacks a and b.
 * 
 * @param a The head of stack a.
 * @param b The head of stack b.
 */
void	ft_printstacks(t_list *a, t_list *b)
{
	t_list	*temp;
	t_list	*temp_b;

	temp = a;
	temp_b = b;
	ft_printerr("stack_a           stack_b\n");
	while (temp || temp_b)
	{
		ft_printstack(temp, false);
		if (!temp || !(temp->content > 99))
			ft_printerr("\t");
		ft_printerr("                 ");
		ft_printstack(temp_b, true);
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

/**
 * Performs a series of moves on the stacks and prints their state.
 * 
 * @param head The head of stack a.
 * @param bead The head of stack b.
 */
// void	ft_check_move(t_list **head, t_list **bead)
// {
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("PUSH B\n");
// 	pb(head, bead);
// 	pb(head, bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("SWAP A\n");
// 	sa(head);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("SWAP B\n");
// 	sb(bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("SWAP A & B\n");
// 	ss(head, bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("ROTATE A\n");
// 	ra(head);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("ROTATE B\n");
// 	rb(bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("ROTATE A & B\n");
// 	rr(head, bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("REVERSE ROTATE A\n");
// 	rra(head);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("REVERSE ROTATE B\n");
// 	rrb(bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("REVERSE ROTATE A & B\n");
// 	rrr(head, bead);
// 	ft_printstacks(*head, *bead);
// 	sleep(1);
// 	ft_printerr("PUSH A\n");
// 	pa(head, bead);
// 	pa(head, bead);
// 	ft_printstacks(*head, *bead);
// }