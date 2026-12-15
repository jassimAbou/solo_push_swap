/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/15 17:38:38 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	lister_hlper_ps(char **av, int *i, t_all *pswap)
{
	t_list	*temp;
	long	res;
	int		checker;

	if (av[*i][0] == '-' && av[*i][1] == '-')
	{
		checker = flag_brancher(av[*i], pswap);
		if (checker == -1)
			return (-1);
	}
	else
	{
		if (atoi_ps(av[*i], &res) == -1)
			return (-1);
		temp = lstnew_ps(res);
		if (!temp) // i need t free all the previous nodes if 
			return (-1);
		lstadd_back_ps(&pswap->a->head, temp);
		pswap->a->tail = temp;
		pswap->a->size++;
	}
	return (1);
}
int	lister_ps(char **av, t_all *pswap)
{
	int		checker;
	int		i;

	i = 1;
	while (av[i])
	{
		checker = lister_hlper_ps(av, &i, pswap);
		if (checker == -1)
			return (-1);
		i++;
	}
	checker = check_dup(pswap->a);
	if (checker == -1)
		return (-1);
	return (1);
}

int	main(int ac, char **av)
{
	t_all	*pswap;
	int	checker;

	if (ac <= 1)
	{
		// write(2, "Error\n", 6);
		return (0);
	}
	checker = all_init(&pswap);
	if (checker == -1)
	{
		write(2, "Error\n", 6);
		freeyer_ps(pswap);
		return (0);
	}
	checker = lister_ps(av, pswap);
	if (checker == -1)
		write(2, "Error\n", 6);
	freeyer_ps(pswap);
	return (0);
}
