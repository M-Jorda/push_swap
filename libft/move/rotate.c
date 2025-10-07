/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 19:40:54 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:03:35 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Rotates the stack by moving the first element to the end.
 * 
 * @param head The head of the stack.
 */
static void	ft_rotate(t_list **head)
{
	t_list	*new_head;
	t_list	*last;

	if (!(*head) || !(*head)->next)
		return ;
	new_head = (*head)->next;
	last = *head;
	ft_lstadd_back(&new_head, last);
	last->next = NULL;
	*head = new_head;
}

/**
 * Rotates stack a by moving the first element to the end.
 * 
 * @param head_a The head of stack a.
 */
void	ra(t_list **head_a)
{
	ft_rotate(head_a);
	ft_printf("ra\n");
}

/**
 * Rotates stack b by moving the first element to the end.
 * 
 * @param head_b The head of stack b.
 */
void	rb(t_list **head_b)
{
	ft_rotate(head_b);
	ft_printf("rb\n");
}

/**
 * Rotates both stacks a and b by moving the first element of each to the end.
 * 
 * @param head_a The head of stack a.
 * @param head_b The head of stack b.
 */
void	rr(t_list **head_a, t_list **head_b)
{
	ft_rotate(head_a);
	ft_rotate(head_b);
	ft_printf("rr\n");
}
