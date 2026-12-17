/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:30:11 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/17 14:53:12 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// void	disorder_ps(t_all *pswap)
// {
// 	// pswap->disorder = ;
// }

void	adaptive_ps(t_all *pswap)
{
	if (pswap->disorder < 0.2)
		simple_ps(pswap);
	else if (pswap->disorder < 0.5)
		medium_ps(pswap);
	// else
	// 	complex_ps(pswap);
}
