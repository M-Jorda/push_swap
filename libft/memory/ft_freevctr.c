/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_freevctr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 15:01:24 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:39:28 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	ft_freevctr(void **ptr)
{
	int	i;

	if (!ptr)
		return ;
	i = -1;
	while (ptr[++i])
		free(ptr[i]);
	free(ptr);
}

/* void test_ft_freevctr_null_pointer() {
	void **ptr = NULL;
	ft_freevctr(ptr);
	printf("Test null pointer passed\n");
}

void test_ft_freevctr_empty_vector() {
	void **ptr = malloc(sizeof(void *));
	ptr[0] = NULL;
	ft_freevctr(ptr);
	printf("Test empty vector passed\n");
}

void test_ft_freevctr_non_empty_vector() {
	void **ptr = malloc(3 * sizeof(void *));
	ptr[0] = malloc(10);
	ptr[1] = malloc(20);
	ptr[2] = NULL;
	ft_freevctr(ptr);
	printf("Test non-empty vector passed\n");
}

int main() {
	test_ft_freevctr_null_pointer();
	test_ft_freevctr_empty_vector();
	test_ft_freevctr_non_empty_vector();
	return 0;
} */