/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 22:11:26 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/16 12:52:49 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../header/push_swap.h"

/**
 * Finds the biggest element in the stack.
 * 
 * @param head The head of the stack.
 * @return The position of the biggest element.
 */
static inline int	ft_biggest(t_list *head)
{
	t_list	*temp;
	int		biggest;

	biggest = head->content;
	temp = head->next;
	while (temp)
	{
		if (biggest < temp->content)
			biggest = temp->content;
		temp = temp->next;
	}
	temp = head->next;
	if (biggest == head->content)
		return (1);
	else if (biggest == temp->content)
		return (2);
	return (3);
}

/**
 * Sorts a stack of up to three elements.
 * 
 * @param head The head of the stack.
 */
void	tiny_sort(t_list **head)
{
	int		biggest;

	biggest = ft_biggest(*head);
	if (biggest == 1)
		ra(head);
	else if (biggest == 2)
		rra(head);
	if (ft_issort(*head))
		sa(head);
}
