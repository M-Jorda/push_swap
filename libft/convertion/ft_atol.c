/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:22:27 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:58:53 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <assert.h>

static inline int	ft_posneg(const char *nptr, int i)
{
	if (nptr[i] == '-')
		return (-1);
	return (1);
}

/**
 * Converts a string to an long, handling optional whitespace and signs.
 * 
 * @param nptr The string to convert.
 * @return The converted integer value.
 */
int	ft_atol(const char *nptr, long *atol)
{
	int		i;
	int		neg;

	i = 0;
	*atol = 0;
	if (nptr[i] == 92)
		return (*atol);
	while (ft_isspace(nptr[i]))
		i++;
	neg = ft_posneg(nptr, i);
	if (nptr[i] == '+' || nptr[i] == '-')
		i++;
	while (ft_isdigit(nptr[i]))
	{
		*atol *= 10;
		*atol += nptr[i] - '0';
		i++;
	}
	*atol *= neg;
	if (*atol <= -2147483649 || *atol >= 2147483648)
		return (-1);
	return (0);
}

/* void test_ft_atol()
{
	// Test with positive number
	if (ft_atol("12345") == 12345)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("-12345") == -12345)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("     12345") == 12345)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("+12345") == 12345)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("0") == 0)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("abc") == 0)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("12345b12") == 12345)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
		if (ft_atol("     ") == 0)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
	if (ft_atol("9223372036854775807") == 9223372036854775807L)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");
	if (ft_atol("-9223372036854775807") == -9223372036854775807L)
		printf("Test with positive number passed.\n");
	else
		printf("Test with positive number failed.\n");

	printf("All tests passed!\n");
}

int main()
{
	test_ft_atol();
	return 0;
} */