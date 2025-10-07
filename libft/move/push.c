/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 16:30:59 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:48:23 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Pushes the first element from one stack to another.
 * 
 * @param to The stack to push to.
 * @param from The stack to push from.
 */
static void	ft_push(t_list **to, t_list **from)
{
	t_list	*temp;

	if (!*from)
		return ;
	temp = (*from)->next;
	(*from)->next = NULL;
	ft_lstadd_front(to, *from);
	*from = temp;
}

/**
 * Pushes the first element from stack b to stack a.
 * 
 * @param head_a The head of stack a.
 * @param head_b The head of stack b.
 */
void	pa(t_list **head_a, t_list **head_b)
{
	ft_push(head_a, head_b);
	ft_printf("pa\n");
}

/**
 * Pushes the first element from stack a to stack b.
 * 
 * @param head_a The head of stack a.
 * @param head_b The head of stack b.
 */
void	pb(t_list **head_a, t_list **head_b)
{
	ft_push(head_b, head_a);
	ft_printf("pb\n");
}
