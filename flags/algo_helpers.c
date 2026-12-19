/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:57:49 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/19 09:38:17 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	indexing_ps(t_all *pswap)
{
	t_list	*temp;
	t_list	*min_pos;
	t_list	*head_anchor;
	int		i;

	i = 0;
	head_anchor = pswap->a.head;
	while (head_anchor)
	{
		temp = pswap->a.head;
		min_pos = pswap->a.head;
		while (min_pos && min_pos->index != -1)
			min_pos = min_pos->next;
		if (!min_pos)
			break ;
		while (temp)
		{
			if (temp->index == -1 && min_pos->content > temp->content)
				min_pos = temp;
			temp = temp->next;
		}
		min_pos->index = i;
		i++;
		head_anchor = head_anchor->next;
	}
}

int	square_root_ps(int n)
{
	int	i;

	i = 0;
	while ((long)i * i < n)
		i++;
	if (i == 0)
		return (1);
	return (i);
}

// void	is_sorted(t_all *pswap)
// {


// }
