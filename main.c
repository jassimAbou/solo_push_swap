/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/16 12:27:15 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_all   pswap;
	int		checker;

	if (ac <= 1)
		return (0);
	all_init(&pswap);
	checker = parsing_ps(av, &pswap);
	if (checker == -1)
		write(2, "Error\n", 6);
	freeyer_ps(&pswap);
	return (0);
}
