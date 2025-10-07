/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 15:02:57 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:02:40 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Reverses the stack by moving the last element to the front.
 * 
 * @param head The head of the stack.
 */
static void	ft_reverse_rotate(t_list **head)
{
	t_list	*new_head;
	t_list	*temp;

	if (!(*head) || !(*head)->next || !(*head)->next->next)
		return ;
	new_head = ft_lstn_2(*head);
	temp = new_head;
	new_head = new_head->next;
	temp->next = NULL;
	new_head->next = *head;
	*head = new_head;
}

/**
 * Reverses stack a by moving the last element to the front.
 * 
 * @param head_a The head of stack a.
 */
void	rra(t_list **head_a)
{
	ft_reverse_rotate(head_a);
	ft_printf("rra\n");
}

/**
 * Reverses stack b by moving the last element to the front.
 * 
 * @param head_b The head of stack b.
 */
void	rrb(t_list **head_b)
{
	ft_reverse_rotate(head_b);
	ft_printf("rrb\n");
}

/**
 * Reverses both stacks a and b by moving the last element of each to the front.
 * 
 * @param head_a The head of stack a.
 * @param head_b The head of stack b.
 */
void	rrr(t_list **head_a, t_list **head_b)
{
	ft_reverse_rotate(head_a);
	ft_reverse_rotate(head_b);
	ft_printf("rrr\n");
}
