/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 12:19:21 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/17 16:48:13 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Calculates the cost for each element in the stack.
 * 
 * @param head The head of the stack.
 */
static void	ft_get_cost(t_list **head, bool b_stack)
{
	t_list	*temp;
	int		size;

	temp = *head;
	size = ft_lstsize(*head);
	while (temp)
	{
		temp->above_median = false;
		temp->price = temp->index;
		if (temp->index > size / 2)
		{
			temp->above_median = true;
			temp->price = size - temp->index;
		}
		if (b_stack)
			temp->price += 1;
		temp = temp->next;
	}
}

/**
 * Assigns an index to each element in the stack.
 * 
 * @param head The head of the stack.
 */
static void	ft_get_index(t_list **head)
{
	t_list	*temp;
	int		i;

	temp = *head;
	i = 0;
	while (temp)
	{
		temp->index = i;
		temp = temp->next;
		i++;
	}
}

static void	ft_get_total_price(t_list **bead)
{
	t_list	*btemp;

	btemp = *bead;
	while (btemp)
	{
		btemp->total = btemp->price + btemp->target->price;
		btemp = btemp->next;
	}
}

/**
 * Initializes the stacks by setting indices, costs, and targets.
 * 
 * @param head The head of the main stack.
 * @param bead The head of the bead stack.
 */
void	ft_init(t_list **head, t_list **bead)
{
	ft_get_index(head);
	ft_get_index(bead);
	ft_get_cost(head, 0);
	ft_get_cost(bead, 1);
	ft_get_target(head, bead);
	ft_get_total_price(bead);
}
