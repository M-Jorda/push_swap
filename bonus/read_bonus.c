/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 12:57:40 by jjorda            #+#    #+#             */
/*   Updated: 2025/01/19 13:54:28 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap_bonus.h"
#include "../header/push_swap.h"

static int	ft_rot(t_list **head, t_list **bead, char *str)
{
	if (str[1] == 'a' && str[2] == '\n')
		ra(head);
	else if (str[1] == 'b' && str[2] == '\n')
		rb(bead);
	else if (str[1] == 'r' && str[2] == '\n')
		rr(head, bead);
	else
		return (0);
	return (1);
}

static int	ft_swap(t_list **head, t_list **bead, char *str)
{
	if (str[1] == 'a' && str[2] == '\n')
		sa(head);
	else if (str[1] == 'b' && str[2] == '\n')
		sb(bead);
	else if (str[1] == 's' && str[2] == '\n')
		ss(head, bead);
	else
		return (0);
	return (1);
}

static int	ft_rev(t_list **head, t_list **bead, char *str)
{
	if (str[2] == 'a')
		rra(head);
	else if (str[2] == 'b' && str[3] == '\n')
		rrb(bead);
	else if (str[2] == 'r' && str[3] == '\n')
		rrr(head, bead);
	else if (str[2] == '\n')
		rr(head, bead);
	else
		return (0);
	return (1);
}

static int	ft_push(t_list **head, t_list **bead, char *str)
{
	if (str[1] == 'a' && (str[2] == '\n' || str[2] == '\0'))
		pa(head, bead);
	else if (str[1] == 'b' && str[2] == '\n')
		pb(head, bead);
	else
		return (0);
	return (1);
}

int	ft_read(t_list **head, t_list **bead, int *count)
{
	bool	valid;
	char	*move;

	move = get_next_line(STDIN_FILENO);
	while (move)
	{
		valid = 1;
		if (move[0] == 'p')
			valid = ft_push(head, bead, move);
		else if (move[0] == 's')
			valid = ft_swap(head, bead, move);
		else if (move[0] == 'r' && move[1] == 'r' && move[2] != '\0')
			valid = ft_rev(head, bead, move);
		else if (move[0] == 'r')
			valid = ft_rot(head, bead, move);
		free(move);
		(*count)++;
		if (!valid)
			return (ERR_INVALID_MOVE);
		if (!ft_issort(*head) && *bead == NULL)
			break ;
		move = get_next_line(STDIN_FILENO);
	}
	return (0);
}
