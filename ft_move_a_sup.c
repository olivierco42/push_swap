/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move_a_sup.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/07 14:07:39 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/11 14:40:30 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra_rra(t_stock **pile_a, t_stock **pile_b, int rank)
{
	if (ft_next_move_a((*pile_a), rank) == 1)
		ft_ra_a(pile_a, pile_b);
	else if (ft_next_move_a((*pile_a), rank) == 2)
		ft_rra_a(pile_a, pile_b);
}

void	ft_ra_a(t_stock **pile_a, t_stock **pile_b)
{
	while (1)
	{
		if ((*pile_a)->rank > (*pile_b)->rank
			&& (ft_search_last(*pile_a) == ft_rank_higt(*pile_a)
				|| ft_search_last(*pile_a) < (*pile_b)->rank))
		{
			ft_push_a(pile_a, pile_b);
			return ;
		}
		ft_ra(pile_a);
	}
}

void	ft_rra_a(t_stock **pile_a, t_stock **pile_b)
{
	while (1)
	{
		if ((*pile_a)->rank > (*pile_b)->rank
			&& (ft_search_last(*pile_a) == ft_rank_higt(*pile_a)
				|| ft_search_last(*pile_a) < (*pile_b)->rank))
		{
			ft_push_a(pile_a, pile_b);
			return ;
		}
		ft_rra(pile_a);
	}
}
