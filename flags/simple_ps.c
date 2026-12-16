/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_ps.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 13:44:01 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/16 17:19:14 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rev_or_rot_simple(t_all *pswap, int min_pos)
{
	if (min_pos <= pswap->a.size / 2)
	{
		while (min_pos > 0)
		{
			ra(pswap);
			min_pos--;
		}
	}
	else if (min_pos > pswap->a.size / 2)
	{
		while (min_pos < pswap->a.size)
		{
			rra(pswap);
			min_pos++;
		}
	}
	pb(pswap);
}

static void	find_min_pos(t_all *pswap)
{
	t_list	*temp;
	int		min;
	int		min_pos;
	int		pos;

	temp = pswap->a.head;
	min = temp->content;
	min_pos = 0;
	pos = 0;
	while (temp->next)
	{
		if (min > temp->next->content)
		{
			min = temp->next->content;
			min_pos = pos + 1;
		}
		pos++;
		temp = temp->next;
	}
	rev_or_rot_simple(pswap, min_pos);
}

void	simple_ps(t_all *pswap)
{
	while (pswap->a.size > 0)
		find_min_pos(pswap);
	while (pswap->b.size > 0)
		pa(pswap);
}
