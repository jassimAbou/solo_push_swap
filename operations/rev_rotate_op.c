/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:56:44 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/10 10:23:46 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate_ps(t_stack *a_or_b)
{
	if (!(a_or_b->head) || !(a_or_b->head->next))
		return ;
	a_or_b->tail = a_or_b->tail->prev;
	a_or_b->tail->next->prev = NULL;
	a_or_b->tail->next->next = a_or_b->head;
	a_or_b->head->prev = a_or_b->tail->next;
	a_or_b->head = a_or_b->tail->next;
	a_or_b->tail->next = NULL;
}

void	rra(t_all *pswap)
{
	rev_rotate_ps(pswap->a);
	write(1, "rra\n", 4);
}

void	rrb(t_all *pswap)
{
	rev_rotate_ps(pswap->b);
	write(1, "rrb\n", 4);
}

void	rrr(t_all *pswap)
{
	rev_rotate_ps(pswap->a);
	rev_rotate_ps(pswap->b);
	write(1, "rrr\n", 4);
}
