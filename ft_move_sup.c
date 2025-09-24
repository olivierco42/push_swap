/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move_sup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/11 13:15:34 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/11 14:47:31 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_serch_rank_push_b(t_stock *pile, int square)
{
	int		sup;
	int		inf;
	int		top;
	t_stock	*tmp;

	sup = 0;
	inf = 0;
	top = -1;
	tmp = pile;
	while (pile && top == -1)
	{
		sup++;
		if (pile->rank < square && pile->rank > 3)
			top = 0;
		pile = pile->next;
	}
	inf = ft_serch_rank_push_b_sup_sup(tmp, square, inf);
	if (ft_serch_rank_push_b_sup(sup, inf) == 2)
		return (2);
	else
		return (1);
}

int	ft_serch_rank_push_b_sup(int sup, int inf)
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

int	ft_serch_rank_push_b_sup_sup(t_stock *pile, int square, int inf)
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
