/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:08 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/06 14:35:33 by jaboulka         ###   ########.fr       */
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

typedef struct s_info
{
	t_list	*header;
	t_list	stack_b;
	int		op_num;
	int		checker;
}			t_info;

int		atoi_ps(char *str, long *res);
int		lister_ps(char **av, int *i);
t_list	*lstlast_ps(t_list *lst);
void	lstadd_back_ps(t_list **lst, t_list *new);
t_list	*lstnew_ps(int content);
int		check_dup(t_list *header);
int		flag_brancher(char *str);
int		strncmp_ps(char *s1, char *s2, size_t n);
int		strlen_ps(char *str);
int		lister_hlper_ps(char **av, int *i, int checker, t_list **header);

#endif
