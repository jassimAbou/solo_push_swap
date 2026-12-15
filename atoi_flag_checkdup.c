/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_flag_checkdup.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:46:00 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/15 17:37:05 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int	atoi_ps(char *str, long *res)
{
	int		i;
	int		sign;

	i = 0;
	sign = 1;
	*res = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (-1);
	while (str[i] >= '0' && str[i] <= '9')
	{
		*res = *res * 10 + (str[i++] - '0');
		if ((*res * sign < INT_MIN || *res > INT_MAX))
			return (-1);
	}
	if (str[i] != '\0')
		return (-1);
	*res = *res * sign;
	return (1);
}

int check_dup(t_list *header)
{
	t_list	*outer_header;

	outer_header = header;
	while (outer_header)
	{
		header = outer_header->next;
		while (header)
		{
			if (outer_header->content == header->content)
				return (-1);
			header = header->next;
		}
		outer_header = outer_header->next;
	}
	return (1);
}
int flag_brancher(char *str, t_all *pswap)
{
	int	checker;

	checker = 1;
	if (strncmp_ps("--simple", str, 8) == 1)
		pswap->levels = SIMPLE;
	else if (strncmp_ps("--medium", str, 8) == 1)
		pswap->levels = MEDIUM;
	else if (strncmp_ps("--complex", str, 9) == 1)
		pswap->levels = COMPLEX;
	else if (strncmp_ps("--adaptive", str, 10) == 1)
		pswap->levels = ADAPTIVE;
	else if (strncmp_ps("--bench", str, 7) == 1)
		checker = bench_ps(pswap);  // check this if to remove it
	else
		return (-1);
	if (checker == -1)
		return (-1);
	return (1);
}
