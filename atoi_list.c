/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:46:00 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/08 13:09:52 by jaboulka         ###   ########.fr       */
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
		if ((*res < INT_MIN || *res > INT_MAX))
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

	if (strncmp_ps("--simple", str, 8) == 1)
		checker = simple_ps(pswap);
	else if (strncmp_ps("--medium", str, 8) == 1)
		checker = medium_ps(pswap);
	else if (strncmp_ps("--complex", str, 9) == 1)
		checker = complex_ps(pswap);	
	else if (strncmp_ps("--adaptive", str, 10) == 1)
		checker = adaprive_ps(pswap);	
	else if (strncmp_ps("--bench", str, 7) == 1)
		checker = bench_ps(pswap);
	else
		return (-1);
	if (checker == -1)
		return (-1);
	return (1);
}
