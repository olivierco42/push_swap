/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move_a.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 15:50:00 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/11 14:46:50 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_search_last(t_stock *pile)
{
	while (pile->next)
	{
		pile = pile->next;
	}
	return (pile->rank);
}

int	ft_next_move_a(t_stock *pile_a, int i)
{
	int		x;
	t_stock	*tmp;

	x = 0;
	tmp = pile_a;
	while (pile_a)
	{
		if ((pile_a)->rank > i
			&& (ft_search_last(pile_a) == ft_rank_higt(pile_a)
				|| ft_search_last(pile_a) < i))
			break ;
		x++;
		pile_a = pile_a->next;
	}
	if (ft_nb_max(tmp) / 2 > x)
		return (1);
	else if (ft_nb_max(tmp) / 2 < x)
		return (2);
	return (1);
}

int	ft_next_move_b(t_stock *pile_b, int i)
{
	int		x;
	t_stock	*tmp;

	x = 0;
	tmp = pile_b;
	while (tmp && tmp->rank != i)
	{
		x++;
		tmp = tmp->next;
	}
	if (ft_nb_max(pile_b) / 2 > x)
		return (1);
	else if (ft_nb_max(pile_b) / 2 < x)
		return (2);
	return (1);
}

int	ft_rank_higt(t_stock *pile)
{
	int	x;

	x = 0;
	while (pile)
	{
		if (pile->rank > x)
			x = pile->rank;
		pile = pile->next;
	}
	return (x);
}

void	ft_move(t_stock **pile_a, t_stock **pile_b)
{
	int		i;
	int		rank;
	int		move;
	t_stock	*tmp_pile_b;

	i = 0;
	tmp_pile_b = *pile_b;
	move = (*pile_b)->move;
	rank = (*pile_b)->rank;
	while (ft_nb_max(tmp_pile_b) > i++)
	{
		if (move > (*pile_b)->move)
			rank = (*pile_b)->rank;
		(*pile_b) = (*pile_b)->next;
	}
	(*pile_b) = tmp_pile_b;
	if (ft_next_move_b(tmp_pile_b, rank) == 1)
		while (rank != (*pile_b)->rank)
			ft_rb(pile_b);
	else if (ft_next_move_b(tmp_pile_b, rank) == 2)
		while (rank != (*pile_b)->rank)
			ft_rrb(pile_b);
	ft_ra_rra(pile_a, pile_b, rank);
	return ;
}
