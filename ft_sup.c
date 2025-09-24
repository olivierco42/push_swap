/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sup.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/28 14:31:04 by olcoste           #+#    #+#             */
/*   Updated: 2023/05/02 14:29:42 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sup(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '\0')
	{
		ft_printf("Error\n");
		return (-1);
	}
	while (str[i])
	{
		if ((str[i] < '0' || str[i] > '9') && (str[i] != '-' && str[i] != '+'))
		{
			ft_printf("Error\n");
			return (-1);
		}
		i++;
	}
	return (0);
}
