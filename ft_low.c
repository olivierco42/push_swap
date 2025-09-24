/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_low.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/09 14:36:24 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/27 16:20:03 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_three(t_stock **pile_a)
{
	if ((*pile_a)->rank == ft_ranck_max(*pile_a))
		ft_ra(pile_a);
	else if ((*pile_a)->next->rank == ft_ranck_max(*pile_a))
		ft_rra(pile_a);
	if (((*pile_a)->rank > (*pile_a)->next->rank))
		ft_sa(pile_a);
}

int	ft_next_move_low(t_stock *pile_a)
{
	int	i;

	i = 0;
	while (pile_a->rank != 4 && pile_a->rank != 5 && pile_a)
	{
		i++;
		pile_a = pile_a->next;
	}
	if (i == 4)
		return (-2);
	else if (i == 5)
		return (-1);
	return (i);
}

void	ft_four_five_sup(t_stock **pile_a, t_stock **pile_b)
{
	int	i;

	i = ft_next_move_low(*pile_a);
	if (i > 0)
	{
		while (i > 0)
		{
			i -= 1;
			ft_ra(pile_a);
		}
	}
	else if (i < 0)
	{
		while (i > 0)
		{
			i += 1;
			ft_rra(pile_a);
		}
	}
	ft_push_b(pile_a, pile_b);
}

void	ft_four_five(t_stock **pile_a, t_stock **pile_b)
{
	while (ft_ranck_max(*pile_a) > 3)
		ft_four_five_sup(pile_a, pile_b);
	ft_three(pile_a);
	if (ft_ranck_max(*pile_b) == 5 && (*pile_b)->rank < (*pile_b)->next->rank)
		ft_sb(pile_b);
	while ((*pile_b) != NULL)
		ft_push_a(pile_a, pile_b);
	while ((*pile_a)->rank != 1)
		ft_ra(pile_a);
}

void	ft_num_low(t_stock **pile_a, t_stock **pile_b)
{
	if (2 == ft_ranck_max(*pile_a) && (*pile_a)->rank > ((*pile_a)->next)->rank)
		ft_sa(pile_a);
	else if (3 == ft_ranck_max(*pile_a))
		ft_three(pile_a);
	else if (5 == ft_ranck_max(*pile_a) || 4 == ft_ranck_max(*pile_a))
		ft_four_five(pile_a, pile_b);
	ft_lst_t_stock_clear(pile_a);
	ft_lst_t_stock_clear(pile_b);
}
