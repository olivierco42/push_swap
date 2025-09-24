/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stock_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/24 09:23:35 by olcoste           #+#    #+#             */
/*   Updated: 2023/05/02 14:29:21 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_stock(int argc, char **argv, t_stock **list_a)
{
	int		x;
	int		i;
	t_stock	**first;

	x = 1;
	i = 0;
	first = list_a;
	if (ft_check_int(argc, argv) == 1 || ft_stock_sup(argv[x]) == -1)
		return (-1);
	*list_a = ft_lstnew(ft_atoll(argv[x]));
	x++;
	while (x < argc)
	{
		if (argv[x][i] == '-' || argv[x][i] == '+')
			i++;
		if (argv[x][0] == '\0')
			return (-1);
		while (argv[x][i])
			if (argv[x][i] < '0' || argv[x][i++] > '9')
				return (-1);
		i = 0;
		ft_lstadd_back_until(list_a, ft_lstnew(ft_atoll(argv[x++])));
	}
	list_a = first;
	return (0);
}

int	ft_stock_sup(char *argv)
{
	int	x;

	x = 0;
	if (argv[x] == '-' || argv[x] == '+')
		x++;
	if (argv[0] == '\0')
		return (-1);
	while (argv[x])
	{
		if (argv[x] < '0' || argv[x] > '9')
			return (-1);
		x++;
	}
	return (0);
}

int	ft_check_int(int argc, char **argv)
{
	int		i;
	long	j;

	i = 1;
	while (i < argc)
	{
		j = ft_strlen0(argv[i]);
		if (j > 10)
			return (1);
		else if (j == 10)
		{
			if (ft_atoll(argv[i]) <= 2147483647
				&& ft_atoll(argv[i]) >= -2147483648)
				i++;
			else
				return (1);
		}
		if (j < 10)
			i++;
	}
	return (0);
}

int	ft_strlen0(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (str[i] == '-' || str[i] == '+')
			i++;
	while (str[i] == '0' && str[i])
		i++;
	while (str[i])
	{
		i++;
		j++;
	}
	return (j);
}

int	ft_check_num(t_stock *list_a)
{
	t_stock	*tmp;

	tmp = list_a;
	list_a = list_a->next;
	while (tmp->next)
	{
		while (list_a)
		{
			if (list_a->pile == tmp->pile)
				return (-1);
			list_a = list_a->next;
		}
		tmp = tmp->next;
		list_a = tmp->next;
	}
	return (0);
}
