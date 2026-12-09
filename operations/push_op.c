/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:17:32 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/09 16:50:06 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_all *pswap)
{
	t_list	*temp;

	if (!(pswap->b->head))
		return ;
	if (pswap->b->head->next)
		pswap->b->head->next->prev = NULL;
	temp = pswap->a->head;
	pswap->a->head = pswap->b->head;
	pswap->b->head = pswap->b->head->next;
	pswap->a->head->next = temp;
	temp->prev = pswap->a->head;
	pswap->op->pa++;
	write(1, "pa\n", 3);
}

void	pb(t_all *pswap)
{
	t_list	*temp;

	if (!(pswap->a->head))
		return ;
	if (pswap->a->head->next)
		pswap->a->head->next->prev = NULL;
	temp = pswap->b->head;
	pswap->b->head = pswap->a->head;
	pswap->a->head = pswap->a->head->next;
	pswap->b->head->next = temp;
	temp->prev = pswap->b->head;
	pswap->op->pb++;
	write(1, "pb\n", 3);
}
