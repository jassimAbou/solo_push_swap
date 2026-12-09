/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:56:44 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/09 17:30:27 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_ps(t_stack *a_or_b)
{
	a_or_b->tail->prev->next = NULL;
	a_or_b->tail->prev = NULL;
	a_or_b->head->prev = a_or_b->tail;
	a_or_b->tail->next = a_or_b->head;
}