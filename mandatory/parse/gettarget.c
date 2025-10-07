/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gettarget.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 17:02:29 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:16:38 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Finds the smallest element in the given list.
 * 
 * @param head The head of the list.
 * @return The smallest element in the list.
 */
static t_list	*ft_getsmallest(t_list *head)
{
	t_list	*temp;
	t_list	*smallest;

	smallest = head;
	temp = head->next;
	while (temp)
	{
		if (temp->content < smallest->content)
			smallest = temp;
		temp = temp->next;
	}
	return (smallest);
}

static void	ft_loop(t_list *temp, t_list **target, long bvalue, long *diff)
{
	long	avalue;

	avalue = temp->content;
	if (bvalue < 0)
	{
		if (avalue > bvalue && (avalue + bvalue) < *diff)
		{
			*diff = avalue + bvalue;
			*target = temp;
		}
	}
	else
	{
		if (avalue > bvalue && (avalue - bvalue) < *diff)
		{
			*diff = avalue - bvalue;
			*target = temp;
		}
	}
}

void	ft_get_target(t_list **head, t_list **bead)
{
	t_list	*temp;
	t_list	*btemp;
	t_list	*target;
	long	bvalue;
	long	diff;

	btemp = *bead;
	while (btemp)
	{
		bvalue = btemp->content;
		target = NULL;
		diff = 9223372036854775807;
		temp = *head;
		while (temp)
		{
			ft_loop(temp, &target, bvalue, &diff);
			temp = temp->next;
		}
		if (!target)
			target = ft_getsmallest(*head);
		btemp->target = target;
		btemp = btemp->next;
	}
}
