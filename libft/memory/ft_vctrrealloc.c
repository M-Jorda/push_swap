/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vctrrealloc.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 14:55:54 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/05 16:39:51 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <string.h>

/**
 * This function allocates memory for an array of pointers with the given number
 * of elements and size. It initializes all elements to NULL.
 *
 * @param nmemb Number of elements in the array.
 * @param size Size of each element.
 * @return A pointer to the newly allocated array, or NULL if allocation fails.
 */
static inline void	**ft_nullptr(size_t nmemb, size_t size)
{
	void	**tab;
	size_t	i;

	tab = malloc(nmemb * size);
	if (!tab)
		return (NULL);
	i = 0;
	while (i < nmemb)
		tab[i++] = NULL;
	return (tab);
}

/**
 * This function copies elements from the source array to the destination array
 * up to the specified number of elements. If an element cannot be copied, it
 * frees the allocated memory and returns NULL.
 *
 * @param ptr Source array of pointers.
 * @param tab Destination array of pointers.
 * @param nmemb Number of elements to copy.
 * @return A pointer to the destination array, or NULL if an error occurs.
 */
static inline void	**ft_loop(void **ptr, void **tab, size_t nmemb)
{
	size_t	i;

	i = 0;
	while (ptr[i] && i < nmemb)
	{
		tab[i] = ft_strdup(ptr[i]);
		if (!tab[i])
		{
			ft_leak(tab, i);
			ft_freevctr(ptr);
			return (NULL);
		}
		i++;
	}
	while (i < nmemb)
		tab[i++] = NULL;
	return (tab);
}

/**
 * This function reallocates a vector of pointers to a new size. If the new size
 * is zero, it frees the original vector. If the original vector is NULL, it
 * allocates a new vector. Otherwise, it copies the elements from the original
 * vector to the new vector and frees the original vector.
 *
 * @param ptr Original vector of pointers.
 * @param nmemb New number of elements in the vector.
 * @param size Size of each element.
 * @return A pointer to the reallocated vector, or NULL if allocation fails.
 */
void	**ft_vctrrealloc(void **ptr, size_t nmemb, size_t size)
{
	void	**tab;

	if (nmemb == 0)
	{
		ft_freevctr(ptr);
		return (NULL);
	}
	if (!ptr)
		return (ft_nullptr(nmemb, size));
	tab = (void **) malloc(nmemb * size);
	if (!tab)
		return (NULL);
	ft_loop(ptr, tab, nmemb);
	ft_freevctr(ptr);
	return ((void **) tab);
}

/* // Test function
void test_ft_vctrrealloc() {
	// Test 1: Reallocating a NULL pointer
	void **result = ft_vctrrealloc(NULL, 3, sizeof(void *));
	if (result && result[0] == NULL && result[1] == NULL && result[2] == NULL) {
		printf("Test 1 passed\n");
	} else {
		printf("Test 1 failed\n");
	}
	ft_freevctr(result);

	// Test 2: Reallocating with nmemb = 0
	void **ptr = malloc(2 * sizeof(void *));
	ptr[0] = ft_strdup("test1");
	ptr[1] = NULL;
	result = ft_vctrrealloc(ptr, 0, sizeof(void *));
	if (result == NULL) {
		printf("Test 2 passed\n");
	} else {
		printf("Test 2 failed\n");
	}

	// Test 3: Reallocating with existing data
	ptr = malloc(2 * sizeof(void *));
	ptr[0] = ft_strdup("test1");
	ptr[1] = NULL;
	result = ft_vctrrealloc(ptr, 3, sizeof(void *));
	if (result && strcmp(result[0], "test1") == 0 && result[1] == NULL &&
		result[2] == NULL) {
		printf("Test 3 passed\n");
	} else {
		printf("Test 3 failed\n");
	}
	ft_freevctr(result);
}

int main() {
	test_ft_vctrrealloc();
	return 0;
} */