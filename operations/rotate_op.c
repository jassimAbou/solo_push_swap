/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:56:44 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/09 18:20:50 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate_ps(t_stack *a_or_b)
{
	if (!(a_or_b->head) || !(a_or_b->head->next))
		return ;
	a_or_b->tail = a_or_b->tail->prev;
	// a_or_b->tail->prev->next = NULL;
	// a_or_b->tail->prev = NULL;
	a_or_b->tail->next->prev = NULL;
	a_or_b->tail->next->next = a_or_b->head;
	a_or_b->head->prev = a_or_b->tail->next;
	a_or_b->head = a_or_b->tail->next;
	a_or_b->tail->next = NULL;
}
