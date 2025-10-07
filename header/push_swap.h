/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 16:29:54 by jjorda            #+#    #+#             */
/*   Updated: 2024/12/06 16:29:54 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

/* ---------------------------------- FILES --------------------------------- */

/* ############################### PUSH_SWAP ################################ */

void	push_swap(t_list **head, t_list **bead);

/* ################################## ARGS ################################## */

t_list	*ft_argv(int argc, char **argv);

/* ################################# CHECK ################################## */

int		ft_checker(t_list **head);
int		ft_check_almost_sort(t_list *head);

/* ################################# UTILS ################################## */

void	ft_check_move(t_list **head, t_list **bead);
void	ft_printstacks(t_list *a, t_list *b);

/* ################################## INIT ################################## */

void	ft_init(t_list **head, t_list **bead);
void	ft_get_target(t_list **head, t_list **bead);

/* ################################## SORT ################################## */

void	ft_insertion_sort(t_list **head_a, t_list **head_b);
void	ft_transone(t_list **head, t_list **bead, t_list *b_target);
t_list	*ft_getbesttotal(t_list **head_a, t_list **head_b);
int		ft_getpos(t_list *head, t_list *target);

void	tiny_sort(t_list **head);

#endif