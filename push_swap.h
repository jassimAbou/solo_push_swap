/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:08 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/06 11:10:09 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>

int		atoi_ps(char *str, long *res);
int		lister_ps(char **av, int *i);

typedef struct s_list
{
	int				content;
	struct s_list	*next;
}					t_list;

t_list	*lstlast_ps(t_list *lst);
void	lstadd_back_ps(t_list **lst, t_list *new);
t_list	*lstnew_ps(int content);
int		check_dup(t_list *header);
int		flag_detector(char *str);
int		strncmp_ps(const char *s1,const char *s2, size_t n);
int		strlen_ps(char *str);
int		lister_hlper_ps(char **av, int *i, int checker, t_list **header);
#endif
