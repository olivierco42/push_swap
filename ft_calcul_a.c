/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calcul_a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/11 11:51:35 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/11 11:53:33 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_nb_max(t_stock *pile)
{
	int	i;

	i = 0;
	while (pile)
	{
		i++;
		pile = pile->next;
	}
	return (i);
}

int	ft_move_pile_a(t_stock *pile_a, int pile_b)
{
	int		i;
	t_stock	*tmp;

	i = 0;
	tmp = pile_a;
	while (pile_a->next)
	{
		if (pile_a->next->rank > pile_b && (ft_nb_max(tmp) / 2 < i))
			return (i - ft_nb_max(tmp) * -1);
		else if (pile_a->next->rank > pile_b)
			return (i);
		pile_a = pile_a->next;
		i++;
	}
	return (i);
}

void	ft_move_pile_b(t_stock **pile_a, t_stock **pile_b)
{
	int		i;
	t_stock	*tmp;

	i = 1;
	tmp = *pile_b;
	while (*pile_b)
	{
		if (ft_nb_max(tmp) / 2 < i - 1)
			(*pile_b)->move = ((i - ft_nb_max(tmp) - 2) * -1)
				+ ft_move_pile_a(*pile_a, (*pile_b)->rank);
		else
			(*pile_b)->move = i + ft_move_pile_a(*pile_a, (*pile_b)->rank);
		i++;
		(*pile_b) = (*pile_b)->next;
	}
	*pile_b = tmp;
}
