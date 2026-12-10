/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:24:45 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/10 13:09:36 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

rotate_ps(t_stack *a_or_b)
{
	if (!(a_or_b->head) || !(a_or_b->head->next))
		return ;
	a_or_b->head = a_or_b->head->next;
	a_or_b->head->prev->next = NULL;
	a_or_b->head->prev->prev = a_or_b->tail;
	a_or_b->tail->next = a_or_b->head->prev;
	a_or_b->tail = a_or_b->head->prev;
	a_or_b->head->prev = NULL;
}

void	ra(t_all *pswap)
{
	rotate_ps(pswap->a);
	write(1, "ra\n", 4);
}

void	rb(t_all *pswap)
{
	rotate_ps(pswap->b);
	write(1, "rb\n", 4);
}

void	rr(t_all *pswap)
{
	rotate_ps(pswap->a);
	rotate_ps(pswap->b);
	write(1, "rr\n", 4);
}
