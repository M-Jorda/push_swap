/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 13:23:13 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:05:35 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

/**
 * Repeatedly applies the rotate or reverse rotate operation until the stack is
 * sorted.
 * 
 * @param head The head of the stack.
 * @param i The number of operations to perform.
 */
static inline void	ft_loop(t_list **head, int i)
{
	int	size;
	int	j;

	j = 0;
	size = ft_lstsize(*head);
	while (j < i)
	{
		if (i <= size / 2)
			ra(head);
		else
			rra(head);
		j++;
		if (!ft_issort(*head))
			break ;
	}
}

/**
 * Sorts the stack using various sorting algorithms.
 * 
 * @param head The head of stack A.
 * @param bead The head of stack B.
 */
void	push_swap(t_list **head, t_list **bead)
{
	int	i;

	if (!ft_issort(*head))
		return ;
	i = ft_check_almost_sort(*head);
	if (i)
		ft_loop(head, i);
	else if (ft_lstsize(*head) <= 3)
		tiny_sort(head);
	if (!ft_issort(*head))
		return ;
	ft_insertion_sort(head, bead);
	if (ft_issort(*head))
	{
		i = ft_check_almost_sort(*head);
		if (i)
			ft_loop(head, i);
	}
}
