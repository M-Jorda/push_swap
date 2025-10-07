/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 13:43:29 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:45:54 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Swaps the first two elements of the stack.
 * 
 * @param head The head of the stack.
 */
static void	swap(t_list **head)
{
	t_list	*new_head;

	new_head = (*head)->next;
	(*head)->next = new_head->next;
	new_head->next = *head;
	*head = new_head;
}

/**
 * Swaps the first two elements of stack a.
 * 
 * @param head_a The head of stack a.
 */
void	sa(t_list **head_a)
{
	swap(head_a);
	ft_printf("sa\n");
}

/**
 * Swaps the first two elements of stack b.
 * 
 * @param head_b The head of stack b.
 */
void	sb(t_list **head_b)
{
	swap(head_b);
	ft_printf("sb\n");
}

/**
 * Swaps the first two elements of both stacks a and b.
 * 
 * @param head_a The head of stack a.
 * @param head_b The head of stack b.
 */
void	ss(t_list **head_a, t_list **head_b)
{
	swap(head_a);
	swap(head_b);
	ft_printf("ss\n");
}
