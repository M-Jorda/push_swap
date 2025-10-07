/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jjorda <jjorda@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 12:40:33 by jjorda            #+#    #+#             */
/*   Updated: 2024/11/12 10:19:13 by jjorda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdbool.h>
# include "print/ft_printf/ft_printf.h"
# include "print/ft_printerr/ft_printerr.h"
# include "file/gnl/get_next_line.h"
# include "file/gnl/get_next_line_fd.h"

/* --------------------------------- DEFINE --------------------------------- */

//								 Arguments Error

// Not enough arguments provided to the program.
# define ERR_ARGC			100
// Invalid input detected in the provided arguments.
# define ERR_INVALID_INPUT	101
// Duplicate values found in the input list.
# define ERR_DUPLICATE		102

//								  System Error

// Error during the malloc.
# define ERR_MALL_N			200
// Fork failed due to insufficient system resources.
# define ERR_FORK			201
// Dup2 failed to duplicate file descriptor.
# define ERR_DUP2			202
// Pipe creation failed due to system error.
# define ERR_PIPE			203
// # define ONE_ARG			103

//								   Move Error

// Invalid move detected in input commands.
# define ERR_INVALID_MOVE	300

/* ---------------------------------- LIST ---------------------------------- */

typedef struct s_list
{
	int				content;
	int				index;
	bool			above_median;
	size_t			price;
	size_t			total;
	struct s_list	*target;
	struct s_list	*prev;
	struct s_list	*next;
}	t_list;

// typedef struct s_move
// {
// 	char			*move;
// 	struct s_move	*next;
// }	t_move;

t_list	*ft_lstnew(int content);
void	ft_lstadd_front(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstfree(t_list *head);
t_list	*ft_lstn_2(t_list *lst);
t_list	*ft_lstn_3(t_list *lst);
t_list	*ft_nextlst(t_list *head, int i);
t_list	*ft_argv(int argc, char **argv);

/* ------------------------------- SEARCH_FOR ------------------------------- */

int		ft_isascii(int c);
int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isprint(int c);
int		ft_count_word(char const *s, char c);
int		ft_countdigit(long long n);
int		ft_isesc(char c);
int		ft_issign(int c);
int		ft_isvalid(int c);
int		ft_issort(t_list *head);

/* ------------------------------- CONVERTION ------------------------------- */

int		ft_toupper(int c);
int		ft_tolower(int c);
int		ft_atoi(const char *nptr);
int		ft_atol(const char *nptr, long *atol);
char	*ft_itoa(int n);

/* --------------------------------- MEMORY --------------------------------- */

void	*ft_mallocfailed(char *funcname);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(char *src);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	**ft_split(char const *s, char c);
char	*ft_strtrim(char const *s1, char const *set);
void	ft_leak(void **str, size_t i);
void	ft_freevctr(void **ptr);
void	**ft_vctrrealloc(void **ptr, size_t nmemb, size_t size);
void	*ft_realloc(void *ptr, size_t size);

/* ---------------------------- STR_MANIPULATION ---------------------------- */

void	ft_bzero(void *s, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);
void	*ft_memset(void *s, int c, size_t n);
char	*ft_strcpy(char *dest, char *src);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char *));
char	*ft_strcat(char *dest, const char *src);
char	*ft_strncpy(char *dest, const char *src, size_t n);
char	*ft_strcpy_esc(char *dest, char *src);
void	ft_swap_int(int *val1, int *val2);

/* ------------------------------- STR_SEARCH ------------------------------- */

int		ft_memcmp(const void *s1, const void *s2, size_t n);
void	*ft_memchr(const void *s, int c, size_t n);
size_t	ft_strlen(const char *s);
size_t	ft_strlen_esc(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strchr(const char *s, int c);
char	*ft_strrchr(const char *s, int c);
char	*ft_strnstr(const char *big, const char *little, size_t len);
int		ft_strcmp(const char *s1, const char *s2);
int		ft_isspace(char c);

/* --------------------------------- PRINT ---------------------------------- */

void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

/* ---------------------------------- ERROR --------------------------------- */

void	ft_pswap_err(int ext, t_list *arg);
void	ft_pswap_bns_err(int ext, t_list *head, t_list *bead);

/* ################################## MOVE ################################## */

/* ---------------------------------- SWAP ---------------------------------- */

void	sa(t_list **head_a);
void	sb(t_list **head_b);
void	ss(t_list **head_a, t_list **head_b);

/* ---------------------------------- PUSH ---------------------------------- */

void	pa(t_list **head_a, t_list **head_b);
void	pb(t_list **head_a, t_list **head_b);

/* -------------------------------- REVERSE --------------------------------- */

void	rra(t_list **head_a);
void	rrb(t_list **head_b);
void	rrr(t_list **head_a, t_list **head_b);

/* --------------------------------- ROTATE --------------------------------- */

void	ra(t_list **head_a);
void	rb(t_list **head_b);
void	rr(t_list **head_a, t_list **head_b);

#endif