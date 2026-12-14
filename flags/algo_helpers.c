/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:57:49 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/14 20:37:57 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	indexing_ps(t_all *pswap)
{
	t_list	*temp;
	t_list	*min_pos;
	t_list	*head_anchor;
	int		i;

	i = 0;
	head_anchor = pswap->a->head;
	while (head_anchor)
	{
		temp = pswap->a->head;
		min_pos = pswap->a->head;
		while(min_pos->index != -1)
			min_pos = min_pos->next;
		while (temp)
		{
			if (temp->index == -1 && min_pos->content > temp->content)
				min_pos = temp;
			temp = temp->next;
		}
		min_pos->index = i;
		i++;
		head_anchor = head_anchor->next;
	}
}

int	square_root_ps(int n, t_all *pswap)
{
	int	i;

	i = 0;
	while (i * i < n)  // treat the overflow of int * int
		i++;
	return (i);
}
// #include <stdio.h>
// int main(int ac, char **av)
// {
// 	t_all	*pswap;
// 	int		i;
// 	t_list	*temp;
// 	long	res;

// 	i = 1;
// 	all_init(&pswap);
// 	while (av[i])
// 	{
// 		atoi_ps(av[i], &res);
// 		temp = lstnew_ps(res);
// 		lstadd_back_ps(&pswap->a->head, temp);
// 		i++;
// 	}
// 	indexing_ps(pswap);
// 	temp = pswap->a->head;
// 	while (temp)
// 	{
// 		printf("%d --> %d\n", temp->content, temp->index);
// 		temp = temp->next;
// 	}
// 	return (0);
// }
