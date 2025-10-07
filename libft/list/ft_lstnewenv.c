/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnewenv.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 16:03:52 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:38:26 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

/**
 * Creates a new linked list node with the given content.
 * 
 * @param content The content to store in the new node.
 * @return A pointer to the new node, or NULL if malloc fails.
 * 
 * Note: Memory for the new node is allocated using malloc(). 
 *       If malloc fails, the function returns NULL.
 */
t_list	*ft_lstnewenv(char **env)
{
	t_list	*new_node;

	new_node = (t_list *) malloc(sizeof(t_list));
	if (!new_node)
		return ((t_list *) ft_mallocfailed("ft_lstnew"));
	new_node->env = env;
	new_node->next = NULL;
	return (new_node);
}
