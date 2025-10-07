/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   getresult.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 16:26:54 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:06:29 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Finds the element in stack B with the best total to move to stack A.
 * 
 * @param head_a Pointer to the head of stack A.
 * @param head_b Pointer to the head of stack B.
 * @return The element in stack B with the best total.
 */
t_list	*ft_getbesttotal(t_list **head_a, t_list **head_b)
{
	t_list	*temp;
	t_list	*btemp;
	t_list	*target;
	size_t	total;

	temp = *head_a;
	btemp = *head_b;
	total = LONG_MAX - 1;
	while (btemp)
	{
		if (btemp->total < total)
		{
			total = btemp->total;
			target = btemp;
		}
		btemp = btemp->next;
	}
	return (target);
}

/**
 * Gets the position of the target element in the stack.
 * 
 * @param head The head of the stack.
 * @param target The target element.
 * @return The position of the target element.
 */
int	ft_getpos(t_list *head, t_list *target)
{
	t_list	*temp;

	temp = head;
	while (temp)
	{
		if (temp->content == target->content)
			return (temp->index);
		temp = temp->next;
	}
	return (0);
}
