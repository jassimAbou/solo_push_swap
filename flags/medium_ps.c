/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_ps.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:59:22 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/15 12:11:45 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_pos_and_rotate(t_all *pswap, int chunk_size)
{
	t_list	*temp;
	int		position;

	position = 0;
	temp = pswap->a->head;
	while (temp)
	{
		if (temp->index < chunk_size)
		{
			if (position <= pswap->a->size / 2)
				while (position-- > 0)
					ra(pswap);
			else
				while (position++ < pswap->a->size)
					rra(pswap);
			return (1);
		}
		position++;
		temp = temp->next;
	}
	return (-1);
}

static int	find_b_max(t_all *pswap)
{
	t_list	*temp;
	int		max_index;
	int		max_position;
	int		pos;

	temp = pswap->b->head;
	max_index = temp->index;
	max_position = 0;
	pos = 0;
	while (temp)
	{
		if (temp->index > max_index)
		{
			max_index = temp->index;
			max_position = pos;
		}
		pos++;
		temp = temp->next;
	}
	return (max_position);
}

static void	rot_or_rev_b_ps(t_all *pswap, int position)
{
	if (position <= pswap->b->size / 2)
		while (position-- > 0)
			rb(pswap);
	else
		while (pswap->b->size > position++)
			rrb(pswap);
}

void	medium_ps(t_all *pswap)
{
	int	chunk_size;
	int	chunk_anchor;
	int	is_there;

	chunk_size = square_root_ps(pswap->a->size);
	chunk_anchor = chunk_size;
	indexing_ps(pswap);
	while (pswap->a->size > 0)
	{
		is_there = find_pos_and_rotate(pswap, chunk_size);
		if (is_there == -1)
			chunk_size = chunk_size + chunk_anchor;
		else
			pb(pswap);
	}
	while (pswap->b->size > 0)
	{
		is_there = find_b_max(pswap);
		rot_or_rev_b_ps(pswap, is_there);
		pa(pswap);
	}
}
