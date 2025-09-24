/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/24 09:29:02 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/27 16:22:31 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_ranck_max(t_stock *pile)
{
	int	x;

	x = 0;
	while (pile)
	{
		if (x < pile->rank)
			x = pile->rank;
		pile = pile->next;
	}
	return (x);
}

int	ft_square_root(t_stock *pile)
{
	int	i;
	int	before;
	int	after;

	i = 0;
	before = 1;
	after = 2;
	while (after * after < ft_ranck_max(pile))
	{
		before++;
		after++;
	}
	while ((before * before) + i != ft_ranck_max(pile)
		&& (after * after) - i != ft_ranck_max(pile))
		i++;
	if ((before * before) + i == ft_ranck_max(pile))
		return (before);
	else
		return (after);
}

void	ft_ra_rra_a(t_stock **pile_a, int i, int pile, int pile_sup)
{
	if (i >= pile)
		i++;
	else if (ft_serch_rank_push_b(*pile_a, pile) == 1)
		while (((pile + pile_sup) < ((*pile_a)->rank))
			|| (ft_ranck_max(*pile_a) - 3 < ((*pile_a)->rank)))
			ft_ra(pile_a);
	else
		while (((pile + pile_sup) < ((*pile_a)->rank))
			|| (ft_ranck_max(*pile_a) - 3 < ((*pile_a)->rank)))
			ft_rra(pile_a);
}

void	ft_move_all(t_stock **pile_a, t_stock **pile_b)
{
	int	i;
	int	pile;
	int	pile_sup;

	i = 0;
	pile = ft_square_root(*pile_a) * 2;
	pile_sup = 0;
	while ((pile_sup + i) < ft_ranck_max(*pile_a) - 3)
	{
		ft_ra_rra_a(pile_a, i, pile, pile_sup);
		ft_push_b(pile_a, pile_b);
		i++;
		if (i >= pile)
		{
			pile_sup += pile;
			i = 0;
		}
	}
	ft_three(pile_a);
	ft_sort(pile_a, pile_b);
	ft_lst_t_stock_clear(pile_a);
	ft_lst_t_stock_clear(pile_b);
}
