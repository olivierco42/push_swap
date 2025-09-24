/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/25 11:00:12 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/11 14:46:56 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_search_square(t_stock *pile)
{
	int	x;

	x = ft_ranck_max(pile);
	while (pile)
	{
		if (pile->rank < x)
			x = pile->rank;
		pile = pile->next;
	}
	return (x);
}

int	ft_all_nb(t_stock *pile)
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

/*void	ft_remove(t_stock **pile_a, t_stock **pile_b)
{
	while ((*pile_b) != NULL)
	{
		if (ft_serch_rank_push_a(*pile_b) == 1)
		{
			while ((ft_ranck_max(*pile_b)) != (*pile_b)->rank)
				ft_rb(pile_b);
			ft_push_a(pile_a, pile_b);
		}
		else
		{
			while ((ft_ranck_max(*pile_b)) != (*pile_b)->rank)
				ft_rrb(pile_b);
			ft_push_a(pile_a, pile_b);
		}
	}
}*/

int	ft_serch_rank_push_a(t_stock *pile)
{
	int		sup;
	int		inf;
	int		square;
	int		top;
	t_stock	*tmp;

	sup = 0;
	inf = 0;
	top = -1;
	square = ft_square_root(pile) * 2;
	tmp = pile;
	while (pile && top == -1)
	{
		sup++;
		if (pile->rank < square)
			top = 0;
		pile = pile->next;
	}
	inf = ft_serch_rank_push_a_sup_sup(tmp, square, inf);
	if (ft_serch_rank_push_a_sup(sup, inf) == 2)
		return (2);
	else
		return (1);
}

int	ft_serch_rank_push_a_sup(int sup, int inf)
{
	int	y;

	y = 0;
	while (y < 100000)
	{
		if (sup - y <= 0)
			return (1);
		else if (inf - y <= 0)
			return (2);
		y++;
	}
	return (1);
}

int	ft_serch_rank_push_a_sup_sup(t_stock *pile, int square, int inf)
{
	while (pile)
	{
		if (pile->rank <= square)
			inf = 0;
		inf++;
		pile = pile->next;
	}
	return (inf);
}
