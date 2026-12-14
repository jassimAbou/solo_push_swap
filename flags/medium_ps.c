/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_ps.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:59:22 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/14 14:38:40 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	sqrt_index_ps(int n, t_all *pswap)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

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

int	medium_ps(t_all *pswap)
{
	int	sqrt;

	sqrt = square_root_ps(pswap->a->size, pswap);
	indexing_ps(pswap);
	while (pswap->a->size > 0)
	{
		
		pswap->a->size--;	
	}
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
