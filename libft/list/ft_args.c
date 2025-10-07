/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_args.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 13:02:15 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:57:35 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "../../header/push_swap.h"

/**
 * @brief Checks if the given string is a valid argument.
 * 
 * @param nbr The string to check.
 * @return int Returns 1 if valid, 0 otherwise.
 */
static inline int	ft_argv_valid(char *nbr)
{
	int		booly;
	int		i;

	if (!nbr)
		return (0);
	i = 0;
	booly = 0;
	while (nbr[i])
	{
		if (ft_issign(nbr[i]) && booly == 1)
			return (0);
		booly = 0;
		if (!ft_isvalid(nbr[i]))
			return (0);
		if (ft_issign(nbr[i]) || ft_isdigit(nbr[i]))
			booly = 1;
		i++;
	}
	return (1);
}

/**
 * @brief Processes the split arguments and adds them to the linked list.
 * 
 * @param split The array of split strings.
 * @param head The head of the linked list.
 */
static void	ft_loop(char **split, t_list **head)
{
	t_list	*new;
	long	num;
	int		err;
	int		i;

	i = 0;
	while (split[i])
	{
		if (!ft_argv_valid(split[i]))
		{
			ft_freevctr((void **) split);
			ft_pswap_err(0, *head);
		}
		err = ft_atol(split[(i)++], &num);
		new = ft_lstnew(num);
		if (!new || err)
		{
			free(new);
			ft_freevctr((void **) split);
			ft_pswap_err(ERR_MALL_N, *head);
		}
		ft_lstadd_back(head, new);
	}
	ft_freevctr((void **) split);
}

/**
 * @brief Creates a linked list from the given arguments and environment
 * variables.
 * 
 * @param argc The argument count.
 * @param argv The argument vector.
 * @param env The environment variables.
 * @return t_list* The head of the created linked list.
 */
static inline t_list	*ft_getlist(int argc, char **argv)
{
	t_list	*head;
	char	**split;
	int		i;

	i = 0;
	head = NULL;
	while (++i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split)
			ft_pswap_err(ERR_MALL_N, head);
		if (!split[0])
			ft_pswap_err(0, head);
		ft_loop(split, &head);
	}
	return (head);
}

/**
 * @brief Checks for duplicate values in the linked list.
 * 
 * @param head The head of the linked list.
 * @return int Returns 0 if duplicates are found, 1 otherwise.
 */
static inline int	ft_checkdouble(t_list *head)
{
	t_list	*next;
	t_list	*temp;
	int		booly;

	next = head;
	while (next)
	{
		booly = 0;
		temp = head;
		while (temp)
		{
			if ((next->content == temp->content) && booly == 0)
				booly = 1;
			else if ((next->content == temp->content) && booly == 1)
				return (0);
			temp = temp->next;
		}
		next = next->next;
	}
	return (1);
}

/**
 * @brief Processes the arguments and creates a linked list.
 * 
 * @param argc The argument count.
 * @param argv The argument vector.
 * @param env The environment variables.
 * @return t_list* The head of the created linked list.
 */
t_list	*ft_argv(int argc, char **argv)
{
	t_list	*head;
	t_list	*temp;

	if (argc <= 1)
		exit(0);
	head = ft_getlist(argc, argv);
	if (!ft_checkdouble(head))
		ft_pswap_err(0, head);
	temp = head;
	return (head);
}
