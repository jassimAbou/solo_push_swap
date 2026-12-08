/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/08 16:47:54 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	lister_hlper_ps(char **av, int *i, t_all *pswap)
{
	t_list	*temp;
	long	res;

	if (av[*i][0] == '-' && av[*i][1] == '-')
	{
		flag_brancher(av[*i], pswap);
		if (flag_brancher(av[*i], pswap) == -1)
			return (-1);
	}
	else
	{
		if (atoi_ps(av[*i], &res) == -1)
			return (-1);
		temp = lstnew_ps(res);
		if (!temp)
			return (-1);
		lstadd_back_ps(pswap->a->head, temp);
		pswap->a->tail = temp;
	}
	return (1);
}
int	lister_ps(char **av, int *i)
{
	t_all	*pswap;

	pswap = malloc(sizeof(t_all));	
	if (!pswap)
		return (-1);
	while (av[*i])
	{
		lister_hlper_ps(av, i, pswap);
		if (lister_hlper_ps(av, i, pswap) == -1)
			return (-1);
		(*i)++;
	}
	check_dup(pswap->a);
	if (check_dup(pswap->a) == -1)
		return (-1);
	return (1);
}

int	main(int ac, char **av)
{
	int	i;

	if (ac <= 1)
		write(2, "Error\n", 6);
	i = 1;
	lister_ps(av, &i);
	if (lister_ps(av, &i) == -1)
		write(2, "Error\n", 6);
	return (0);
}
