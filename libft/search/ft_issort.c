/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_issort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 12:43:16 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:59:10 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

/**
 * Checks if the stack is sorted in ascending order.
 * 
 * @param head The head of the stack.
 * @return 0 if the stack is sorted, 1 if not.
 */
int	ft_issort(t_list *head)
{
	t_list	*temp;
	int		last;
	int		actual;

	last = head->content;
	temp = head;
	while (temp)
	{
		actual = temp->content;
		if (last > actual)
			return (1);
		last = actual;
		temp = temp->next;
	}
	return (0);
}
