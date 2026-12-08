/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:08 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/08 17:19:16 by jaboulka         ###   ########.fr       */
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
	COMPLEXE,
	ADAPTIVE
}	t_strategy;

typedef struct s_all
{
	t_stack		*a;
	t_stack		*b;
	t_op		*op;
	t_strategy	levels;
}			t_all;

int		lister_ps(char **av, int *i);
int		lister_hlper_ps(char **av, int *i, t_all *pswap);
int		atoi_ps(char *str, long *res);

// list manipulation functions

int		check_dup(t_list *header);
t_list	*lstnew_ps(int content);
void	lstadd_back_ps(t_list **lst, t_list *new);
t_list	*lstlast_ps(t_list *lst);

int		flag_brancher(char *str, t_all *pswap);
int		strncmp_ps(char *s1, char *s2, size_t n);
int		strlen_ps(char *str);

// strategiers

int		simple_ps(t_all *pswap);
int		medium_ps(t_all *pswap);
int		complex_ps(t_all *pswap);
int		adaprive_ps(t_all *pswap);
int		bench_ps(t_all *pswap);

// operations

void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *pswap);
void	pb(t_stack *pswap);
void	ra(t_stack *pswap);
void	rb(t_stack *pswap);
void	rr(t_stack *pswap);
void	rra(t_stack *pswap);
void	rrb(t_stack *pswap);
void	rrr(t_stack *pswap);

#endif
