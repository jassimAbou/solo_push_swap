/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_ps.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 13:44:01 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/15 12:29:18 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void rev_or_rot_simple(t_all *pswap, int i)
{
	if (i <= pswap->a->size / 2)
	{
		while (i > 0)
		{
			ra(pswap);
			i--;
		}
	}
	else if (i > pswap->a->size / 2)
	{
		while (i < pswap->a->size)
		{
			rra(pswap);
			i++;
		}
	}
	pb(pswap);
}

static void	min_index_founder(t_all *pswap)
{
	t_list	*temp;
	int		min;
	int		i;

	temp = pswap->a->head;
	i = 0;
	min = temp->content;
	while (temp->next)
	{
		if (min > temp->next->content)
		{
			min = temp->next->content;
			i++;
		}
		temp = temp->next;
	}
	rev_or_rot_simple(pswap, i);
}

void	simple_ps(t_all *pswap)
{
	while (pswap->a->size > 0)
		min_index_founder(pswap);
	while (pswap->b->size > 0)
		pa(pswap);
}



