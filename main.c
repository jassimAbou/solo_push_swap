/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/07 12:36:20 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	lister_hlper_ps(char **av, int *i, t_list **header)
{
	t_list	*temp;
	long	res;

	if (av[*i][0] == '-' && av[*i][1] == '-')
	{
		flag_brancher(av[*i]);
		if (flag_brancher(av[*i]) == -1)
			return (-1);
	}
	else
	{
		if (atoi_ps(av[*i], &res) == -1)
			return (-1);
		temp = lstnew_ps(res);
		if (!temp)
			return (-1);
		lstadd_back_ps(header, temp);
	}
	return (1);
}
int	lister_ps(char **av, int *i)
{
	t_list	*header;


	header = NULL;
	while (av[*i])
	{
		lister_hlper_ps(av, i, &header);
		if (lister_hlper_ps(av, i, &header); == -1)
			return (-1);
		(*i)++;
	}
	check_dup(header);
	if (check_dup(header) == -1)
		return (-1);
	return (1);
}

int	main(int ac, char **av)
{
	int	i;
	int	checker;

	i = 1;
	if (ac <= 1)
		write(2, "Error\n", 6);
	checker = lister_ps(av, &i);
	if (checker == -1)
		write(2, "Error\n", 6);
	return (0);
}
