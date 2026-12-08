/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:08 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/08 14:29:17 by jaboulka         ###   ########.fr       */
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

typedef struct s_all
{
	t_stack	*a;
	t_stack	*b;
	t_op	*op;
}			t_all;

typedef enum s_strategy
{
	LVL1,
	LVL2,
	LVL3,
	ADAPT
}	t_strategy;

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

void sa(t_list *a);
void sb(t_list *b);
void ss(t_list *a, t_list *b);
void pa(t_all *pswap);
void pb(t_all *pswap);
void ra(t_all *pswap);
void rb(t_all *pswap);
void rr(t_all *pswap);
void rra(t_all *pswap);
void rrb(t_all *pswap);
void rrr(t_all *pswap);

#endif
