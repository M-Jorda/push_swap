/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   transfert.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:08:41 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:16:45 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../header/push_swap.h"

static void	ft_pos(t_list *a_target, t_list *b_target, int *pos_a, int *pos_b)
{
	if (a_target->above_median)
		*pos_a = (int) a_target->price;
	else
		*pos_a = (int) a_target->price;
	if (b_target->above_median)
		*pos_b = (int) b_target->price - 1;
	else
		*pos_b = (int) b_target->price - 1;
}

/**
 * Rotates both stacks simultaneously.
 * 
 * @param head The head of stack A.
 * @param bead The head of stack B.
 * @param i The number of rotations for stack A.
 * @param j The number of rotations for stack B.
 */
static void	ft_rotateboth(t_list **head, t_list **bead,
	t_list *a_target, t_list *b_target)
{
	int		pos_a;
	int		pos_b;

	ft_pos(a_target, b_target, &pos_a, &pos_b);
	while (pos_a > 0 && pos_b > 0)
	{
		if (a_target->above_median && b_target->above_median)
			rrr(head, bead);
		else
			rr(head, bead);
		pos_a--;
		pos_b--;
	}
}

/**
 * Rotates a stack based on the target element.
 * 
 * @param head The head of the stack.
 * @param target The target element.
 * @param stack The stack identifier ('a' or 'b').
 */
static void	ft_rotate(t_list **head, t_list **target, char stack)
{
	if ((*target)->above_median)
	{
		if (stack == 'a')
			rra(head);
		else
			rrb(head);
	}
	else
	{
		if (stack == 'a')
			ra(head);
		else
			rb(head);
	}
}

/**
 * Transfers one element from stack B to stack A and rotates stack A if needed.
 * 
 * @param head The head of stack A.
 * @param bead The head of stack B.
 * @param b_target The target element in stack B.
 */
void	ft_transone(t_list **head, t_list **bead, t_list *b_target)
{
	t_list	*a_target;

	a_target = b_target->target;
	if ((b_target->above_median == a_target->above_median)
		&& a_target->index && b_target->index)
		ft_rotateboth(head, bead, a_target, b_target);
	while (b_target != *bead)
		ft_rotate(bead, &b_target, 'b');
	while (a_target != *head)
		ft_rotate(head, &a_target, 'a');
	pa(head, bead);
}
