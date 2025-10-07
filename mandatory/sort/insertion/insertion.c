/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 17:24:29 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 14:15:32 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../header/push_swap.h"

/**
 * Transfers elements from stack A to stack B until only two elements remain in
 * stack A or stack A is fully sorted.
 * 
 * @param head_a Pointer to the head of stack A.
 * @param head_b Pointer to the head of stack B.
 */
static inline void	ft_transfert(t_list **head_a, t_list **head_b)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = (size_t) ft_lstsize(*head_a) - 3;
	while (i < j)
	{
		if (ft_check_almost_sort(*head_a))
			return ;
		pb(head_a, head_b);
		i++;
	}
}

/**
 * Performs insertion sort on the stacks.
 * 
 * @param head_a Pointer to the head of stack A.
 * @param head_b Pointer to the head of stack B.
 */
void	ft_insertion_sort(t_list **head_a, t_list **head_b)
{
	t_list	*target;

	ft_transfert(head_a, head_b);
	if (ft_lstsize(*head_a) == 3)
		tiny_sort(head_a);
	if (!ft_issort(*head_a) && !head_b)
		return ;
	while (*head_b)
	{
		ft_init(head_a, head_b);
		target = ft_getbesttotal(head_a, head_b);
		ft_transone(head_a, head_b, target);
	}
}
