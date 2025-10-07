/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 16:00:49 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:06:06 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

/**
 * Checks if the stack is almost sorted in ascending order.
 * 
 * @param head The head of the stack.
 * @param temp Temporary pointer to traverse the stack.
 * @param start The starting value to compare.
 * @return 0 if the stack is almost sorted, 1 if not.
 */
static int	ft_almost_asc(t_list *head, t_list *temp, int start)
{
	int	new_start;
	int	next;

	if (temp->next)
		next = temp->next->content;
	else
		next = head->content;
	temp = temp->next;
	if (!temp)
		temp = head;
	new_start = start;
	while (next > new_start)
	{
		new_start = next;
		temp = temp->next;
		if (!temp)
			temp = head;
		next = temp->content;
		if (next == start)
			return (1);
	}
	return (0);
}

/**
 * Checks if the stack is almost sorted in ascending order.
 * 
 * @param head The head of the stack.
 * @return 0 if the stack is almost sorted, 1 if not.
 */
int	ft_check_almost_sort(t_list *head)
{
	t_list	*temp;
	int		start;
	int		next;
	int		i;

	i = 0;
	temp = head;
	while (temp)
	{
		start = temp->content;
		if (ft_almost_asc(head, temp, start))
			return (i);
		temp = temp->next;
		if (!temp)
			break ;
		next = temp->content;
		if (next == head->content)
			break ;
		i++;
	}
	return (0);
}

// /**
//  * Checks if swapping the first two elements of the stack will sort it.
//  * 
//  * @param head The head of the stack.
//  * @return 1 if swapping will sort the stack, 0 if not.
//  */
// static inline int	ft_checkswap(t_list *head)
// {
// 	t_list	*temp;
// 	int		test;

// 	temp = head;
// 	test = temp->next->content;
// 	if (!(test < temp->content))
// 		return (0);
// 	temp = temp->next->next;
// 	while (temp)
// 	{
// 		if (!(test < temp->content))
// 			return (0);
// 		test = temp->content;
// 		temp = temp->next;
// 	}
// 	ft_printerr("OK\n");
// 	return (1);
// }

// /**
//  * Repeatedly applies the rotate or reverse rotate operation until the stack
//  * is sorted.
//  * 
//  * @param head The head of the stack.
//  * @param i The number of operations to perform.
//  */
// static inline void	ft_loop(t_list **head, int i)
// {
// 	int	size;
// 	int	j;

// 	j = 0;
// 	size = ft_lstsize(*head);
// 	while (j < i)
// 	{
// 		if (i <= size / 2)
// 			ra(head);
// 		else
// 			rra(head);
// 		j++;
// 		if (!ft_issort(*head))
// 			break ;
// 	}
// }
