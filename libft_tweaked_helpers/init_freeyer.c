/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_freeyer.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:42:38 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/12 15:14:12 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	is_zero_ps(t_op *op)
{
	op->pa = 0;
	op->pb = 0;
	op->ra = 0;
	op->rb = 0;
	op->rr = 0;
	op->rra = 0;
	op->rrb = 0;
	op->rrr = 0;
	op->sa = 0;
	op->sb = 0;
	op->ss = 0;
}
int	all_init(t_all **pswap)
{
	*pswap = malloc(sizeof(t_all));
	if (!pswap || !*pswap)
		return (-1);
	(*pswap)->a = malloc(sizeof(t_stack));
	(*pswap)->b = malloc(sizeof(t_stack));
	(*pswap)->op = malloc(sizeof(t_op));
	if (!(*pswap)->a || !(*pswap)->b || !(*pswap)->op)
	{
		freeyer_ps(*pswap);
		return (-1);
	}
	(*pswap)->levels = ADAPTIVE;
	(*pswap)->a->size = 0;
	(*pswap)->b->size = 0;
	(*pswap)->a->head = NULL;
	(*pswap)->b->head = NULL;
	(*pswap)->a->tail = NULL;
	(*pswap)->b->tail = NULL;
	is_zero_ps((*pswap)->op);
	return (1);
}

void	freeyer_ps(t_all *pswap)
{
	if (!pswap)
		return ;
	if (pswap->a)
	{
		free_node_ps(pswap->a->head);
		pswap->a->head = NULL;
		pswap->a->tail = NULL;
		free(pswap->a);
		pswap->a = NULL;
	}
	if (pswap->b)
	{
		free_node_ps(pswap->b->head);
		pswap->b->head = NULL;
		pswap->b->tail = NULL;
		free(pswap->b);
		pswap->b = NULL;
	}
	if (pswap->op)
	{
		free(pswap->op);
		pswap->op = NULL;
	}
	free(pswap);
}
