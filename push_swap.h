/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:08 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/14 20:37:36 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>

typedef struct s_list
{
	int				content;
	int				index;
	struct s_list	*next;
	struct s_list	*prev;
}					t_list;

typedef struct s_op
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}		t_op;

typedef struct s_stack
{
	t_list	*head;
	t_list	*tail;
	int		size;	
}			t_stack;

typedef enum s_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_all
{
	t_stack		*a;
	t_stack		*b;
	t_op		*op;
	t_strategy	levels;
}			t_all;

int		lister_ps(char **av, t_all *pswap);
int		lister_hlper_ps(char **av, int *i, t_all *pswap);
int		atoi_ps(char *str, long *res);

// list manipulation functions

int		all_init(t_all **pswap);
void	freeyer_ps(t_all *pswap);
int		check_dup(t_list *header);
t_list	*lstnew_ps(int content);
void	lstadd_back_ps(t_list **lst, t_list *new);
t_list	*lstlast_ps(t_list *lst);
void	free_node_ps(t_list *lst);
void	is_zero_ps(t_op *operations);

int		flag_brancher(char *str, t_all *pswap);
int		strncmp_ps(char *s1, char *s2, size_t n);
int		strlen_ps(char *str);

// strategiers

void	indexing_ps(t_all *pswap);
int		square_root_ps(int n, t_all *pswap);

int		simple_ps(t_all *pswap);
int		medium_ps(t_all *pswap);
int		complex_ps(t_all *pswap);
int		adaptive_ps(t_all *pswap);
int		bench_ps(t_all *pswap);

// operations

void	swap_ps(t_stack *a_or_b);
void	sa(t_all *pswap);
void	sb(t_all *pswap);
void	ss(t_all *pswap);

void	pa(t_all *pswap);
void	pb(t_all *pswap);

void	rev_rotate_ps(t_stack *a_or_b);
void	rra(t_all *pswap);
void	rrb(t_all *pswap);
void	rrr(t_all *pswap);

void	rotate_ps(t_stack *a_or_b);
void	ra(t_all *pswap);
void	rb(t_all *pswap);
void	rr(t_all *pswap);

#endif
